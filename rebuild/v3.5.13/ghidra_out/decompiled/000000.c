// address 0x000000

/* Auto: calls c018_startup; 1 instr */

void ui_to_c018_startup_0000(void)

{
  math_flags = math_flags & 0xbf;
  _do_cinit();
  do {
    startup_noop();
    main();
  } while( true );
}

