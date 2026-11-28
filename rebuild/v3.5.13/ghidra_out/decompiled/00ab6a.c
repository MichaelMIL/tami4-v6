// address 0x00ab6a

/* Block hot dispensing in shipping mode / when blocked */

void heating_dispense_block_check(void)

{
  BADSPACEBASE *in_FSR1;
  char cVar1;
  
  cVar1 = dispense_hot_block();
  if ((cVar1 == '\0') && ((cfg_systemconfig4 & 1) == 0)) {
    heating_dispense_flags_check();
    return;
  }
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  heating_c18_epilogue(1);
  return;
}

