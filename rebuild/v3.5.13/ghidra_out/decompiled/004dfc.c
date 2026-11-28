// address 0x004dfc

/* FSR0 = frame + 6 */

undefined1 ui_fsr0_frame_plus6(undefined1 param_1)

{
  char in_FSR2L;
  undefined1 in_FSR2H;
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)CONCAT11(in_FSR2H,in_FSR2L + '\x06');
  *puVar1 = param_1;
  puVar1[1] = 0;
  return param_1;
}

