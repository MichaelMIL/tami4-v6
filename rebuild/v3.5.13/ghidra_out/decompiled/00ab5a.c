// address 0x00ab5a

/* Is hot dispensing allowed (tank type aware)? */

void heating_dispense_allow_check(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  heating_c18_prologue();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  if ((cfg_systemconfig6 & 1) != 0) {
    heating_dispense_block_check();
    return;
  }
  hot_dispense_allowed_get();
  *puVar1 = *puVar1;
  heating_c18_epilogue();
  return;
}

