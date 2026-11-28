# rebuild/ — reassemblable source for the Tami4 PIC18F8621 firmware

This folder turns a firmware image into **symbolic PIC18 assembly that rebuilds to the exact
same bytes**, and ports the v3.47 reverse-engineering names onto the v3.5.13 image that is on
the unit. That is the "compiler" for custom firmware: edit the `.asm`, run `asm.py`, flash the hex.

```
python3 pipeline.py                      # regenerates everything below in ~3 s
python3 asm.py v3.5.13/PIC18F8621-3.5.13.asm -o my.hex     # build after editing
python3 verify.py ../v3.5.13/PIC18F8621-3.5b.hex my.hex    # byte diff against stock
```

Both `v3.47/PIC18F8621-3.47.asm` and `v3.5.13/PIC18F8621-3.5.13.asm` round-trip bit-exact
(all four Intel-HEX segments: program, ID, config, EEPROM; even the hex text is identical).

## Tools

| File | What |
|---|---|
| `pic18.py` | PIC18 instruction encoder/decoder (legacy set, XINST=0). `python3 pic18.py` runs a 65536-word round-trip self-test |
| `asm.py` | Assembler: labels, `equ`, `org`, `db`/`dw`/`dbs`/`fill`, `low()`/`high()`, SFR names, two passes. Output: Intel HEX |
| `dis.py` | Map-driven disassembler → reassemblable source. Code regions are decoded (undecodable words become `dw`), everything else is `db`. Branch targets, named functions, string starts and pointer-table words become labels / `dw label` / `movlw low(label)` |
| `hexfile.py` | Intel HEX reader/writer (16-byte records, segment order 00/30/20/F0 like the originals) |
| `verify.py` | Byte-for-byte comparison of two hex images |
| `funcs.py` | Code discovery: recursive descent from the vectors, plus entry points from the C18 pointer idioms (`movlw lo; movwf X; movlw hi; movwf X+1` / stack pushes / the chained menu-callback form) and from pointer tables. Writes a code map and the function starts |
| `datamap.py` | Classifies the non-code bytes: erased, text, pointer tables, tables located by byte search in the reference image, plain data |
| `match.py` | Matches the functions of two builds: normalised fingerprints (relocatable operands masked) → unique anchors → call-graph / pointer propagation with confidence-weighted votes → reverse propagation → fuzzy leftovers. No assumption about function order (modules were re-linked between 3.47 and 3.5.13) |
| `deadcode.py` | Finds unreferenced v3.47 functions in v3.5.13 by fingerprint search of the non-code areas |
| `port_names.py` | Ports RAM variable names and ROM table labels through aligned instruction operands of matched pairs (bank tracked through `movlb`) and by byte search |
| `tables.py` | Locates the structured ROM tables (C18 init table, parameter table, counter descriptors, menu records, NTC curves, the six UI word tables, the shell command table, heater patterns, init values) and writes `tables.tsv`; `dis.py -t` emits them record by record with symbolic pointers |
| `names_tables.py` | Ports function names through tables present in both builds (menu record handler slots) |
| `autoname.py` | Heuristic names (`<module>_<what>_<addr>`, old `Auto:` style) for functions with no v3.47 counterpart and no hand name |
| `report_unmatched.py` | Evidence report (callers, callees, strings, RAM) for every unnamed function; `report_unmatched.py 79b0 7eb0` for specific ones |
| `ghidra_decompile.py` | Headless Ghidra: seeds the discovered function starts into `../v3.5.13/ghidra/`, applies `names.tsv`, decompiles everything, exports a named listing (`--analyse` on a fresh project) |
| `pipeline.py` | Runs all of the above (except Ghidra) for both builds |
| `sfr18f8621.py` | SFR names |
| `maps/v3.47.map` | Reference code/data map of v3.47 (from the Ghidra analysis `../PIC18F8621_decompiled/rom_map.txt`) |

## Outputs

`v3.47/`: the reference source (names from `../PIC18F8621_ghidra/names.tsv`, all 1195 functions and 371 RAM
variables), its rebuilt hex, and the discovery results used to partition it the same way as v3.5.13.

`v3.5.13/`:

| File | What |
|---|---|
| `PIC18F8621-3.5.13.asm` | **The editable source.** Named functions, labels, RAM-name comments, symbolic pointers, strings as text |
| `PIC18F8621-3.5.13.rebuilt.hex` | Proof: identical to `../v3.5.13/PIC18F8621-3.5b.hex` |
| `code.map`, `full.map` | Code regions (discovery) and the full classification used by `dis.py` |
| `starts.txt` | Function entry points with the reason each was found |
| `matches.tsv` | v3.47 function → v3.5.13 function, method and similarity |
| `names_auto.tsv` | Function names for v3.5.13 (matched names carry `[v3.47 match method ratio]`; unmatched are `fn_XXXX`) |
| `names_ported.tsv` | RAM variable and ROM table names ported from v3.47 |
| `names_manual.tsv` | *(create it)* hand overrides, same TSV format; later lines win. `pipeline.py` merges it last |
| `names.tsv` | The merged name list `dis.py` used |
| `dead_seeds.txt` | Entry points of unreferenced functions recovered from v3.47 |
| `tables.tsv` | Structured table spec used by `dis.py` (start, count, record format, name) |
| `names_tables.tsv`, `names_heuristic.tsv` | Generated names (see above) |
| `names_manual.tsv` | Hand-made names: the serial text shell (`shell_task`, every `shell_cmd_*`, the `ser_*` output helpers), the configuration setters, the heating-module helpers, the diagnostics screens, the new UI functions. **Edit this one.** |
| `unmatched_report.txt` | The evidence report the hand names were made from |
| `ghidra_out/` | `all_functions.c` (pseudo-C of all 1406 functions with the names applied), `decompiled/<addr>.c` + `index.tsv`, `listing_named.txt` |

## How the matching works, and how good it is

The two builds differ by more than a relink: the RAM layout moved (config mirrors from bank 1 to bank 14),
module link order changed, the C18 init table grew, and real code changed (new serial shell). So function
fingerprints mask call/goto targets, RAM operands and banks, `movlw` literals, `movff`/`lfsr` addresses, and
reduce branch distances to a direction; then matches spread along the call graph (the k-th call of a matched
pair must go to matching callees, with pointer pushes treated like calls) and are accepted on fingerprint
equality, similarity, or agreeing callers. Both images are partitioned by the same discovery rules so the
graphs are comparable.

Current result (see `pipeline.py` output): about 1100 of 1400 v3.47 functions located in v3.5.13, 377 of them
by unique fingerprint; 298 RAM names, the ROM tables and 23 dead functions ported. **Every function of v3.5.13
now has a name**: the ~300 without a v3.47 counterpart were named by hand from the evidence report and the
decompile (`names_manual.tsv`), the rest of the fragments heuristically. The `[v3.47 match <method> <ratio>]`
tag on a name says how confident a ported name is (no tag = exact fingerprint or hand-named);
`call-graph inconsistencies` in the log lists pairs where callers disagree. v3.47 functions still unmatched are
dead code the linker kept, or fragments that were merged/split.

## Pseudo-C (Ghidra)

`python3 ghidra_decompile.py` (after `pipeline.py`) refreshes `v3.5.13/ghidra_out/all_functions.c`. It needs
Ghidra 12.1.4 in `~/tools/ghidra_12.1.4_PUBLIC` (set `GHIDRA_HOME` otherwise) with the native decompiler
built for this machine (`cd support/gradle && gradle buildNatives`; the public zip has no macOS binaries) and a
JDK 21. The Ghidra project `../v3.5.13/ghidra/` now holds the 1394 functions and all names.

## Editing the source

* Keep the stock image handy; flash needs a PICkit (no bootloader, LVP off).
* Code can be inserted inside a function: branch targets are labels, calls use labels, and the pointer idioms
  (`movlw low(x)` / `high(x)`, `dw x` in pointer tables) follow the labels. Data that is still raw
  (`db` bytes under a `data` heading) does not relocate: if you move a table, fix its users.
* Relative branches (`bra`, `rcall`, `bz`…) have a limited range; the assembler errors when a target moves out
  of reach, then change it to `goto`/`call`.
* Every byte of the 64 KiB is emitted, so the assembler refuses overlapping writes (`overlap: address ...`):
  growing a function pushes its region into the next `org`. Either make room inside the region or, usually
  better, hook: replace a `call x` with `call my_hook` and put `my_hook` in free flash. Free flash is the
  `fill 0xFF, 149 ; FF6B-FFFF erased` line: shrink the fill to 1 and add

  ```
          org 0xFF6C
  my_hook:
          ...
          goto    x
          fill    0xFF, 0xFFFF - $ + 1
  ```
  before `end`. `verify.py stock.hex my.hex` then lists exactly the bytes that changed (for the hook above: the
  4-byte call and the new code).
* Names: add lines to `v3.5.13/names_manual.tsv` (`func|var|rom <TAB> 0xaddr <TAB> name <TAB> comment`) and
  rerun `pipeline.py`; a `var` line also makes the RAM comments appear.

## Known gaps / next steps

* The menu records (0x2B bytes in v3.5.13, 0x26 in v3.47) are emitted as bytes with symbolic pointers; the
  meaning of the new fields is not decoded.
* Names ported with a low ratio (`graph`, `reverse`, `fuzzy` tags) and the heuristic fragment names are
  best-effort; correct them in `names_manual.tsv` when the decompile shows otherwise.
* 4 RAM names could not be ported because the two builds split their uses across banks (see the
  `port_names.py` output); they are simply absent.
* The shell handlers for `ex` (index 7) and the inline `ls` / `temp` / `input` / `reset` code live inside
  `shell_dispatch_part2`; `ex` calls two routines that are still only named by what they do.
