// address 0x004766

/* Clear bit 1 of RAM 0x29B */

void ui_clear_manual_key_flag(void)

{
  BADSPACEBASE *in_FSR2;
  
  ui_frag_4c90();
  DAT_DATA_029b = DAT_DATA_029b & ~*(byte *)((short)in_FSR2 + -2);
  ui_c18_epilogue_4d6e();
  return;
}

