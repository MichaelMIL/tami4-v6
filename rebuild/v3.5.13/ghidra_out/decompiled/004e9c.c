// address 0x004e9c

/* Push FSR2 and 6 */

undefined1 ui_push_frame_6(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  
  ui_push_fsr2();
  *(undefined1 *)in_FSR1 = *(undefined1 *)((short)in_FSR2 + 7);
  return 6;
}

