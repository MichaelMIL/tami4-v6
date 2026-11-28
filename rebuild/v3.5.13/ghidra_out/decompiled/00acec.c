// address 0x00acec

/* Auto: reads params TBOIL,TDELTAHOTTOPNORMALCUTOUT; reads c18_tmp0; 10 instr [v3.47 match
   graph+similar 0.95] */

char ui_param_tboil_4de4(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  char cVar2;
  
  c18_tmp0 = heating_get_target_temp();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(char *)in_FSR1 = c18_tmp0;
  cVar2 = heating_read_param(0x16);
  *puVar1 = *puVar1;
  c18_tmp0 = puVar1[-1];
  return puVar1[-1] - cVar2;
}

