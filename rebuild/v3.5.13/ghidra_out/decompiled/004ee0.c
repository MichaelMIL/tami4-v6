// address 0x004ee0

/* FSR0 = FSR2, pop 2 */

void ui_fsr0_from_fsr2_pop2(void)

{
  BADSPACEBASE *in_FSR0;
  
  ui_fsr0_from_fsr2();
  *(undefined1 *)in_FSR0 = *(undefined1 *)in_FSR0;
  *(undefined1 *)((short)in_FSR0 + 1) = *(undefined1 *)((short)in_FSR0 + 1);
  return;
}

