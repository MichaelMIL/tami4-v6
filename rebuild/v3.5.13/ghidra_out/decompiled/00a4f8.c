// address 0x00a4f8

/* Set SYSTEMCONFIG6 bit 0 (hot tank: 1 = plastic, 0 = stainless) and store it */

void cfg_set_hot_tank_type(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 uVar1;
  
  cfg_write_param_w();
  if ((cfg_systemconfig6 & 1) == 0) {
    uVar1 = 6;
  }
  else {
    uVar1 = 4;
  }
  *(undefined1 *)in_FSR1 = uVar1;
  cfg_write_param_w(0x16);
  sys_noop_a4da();
  mod_c18_epilogue_b60a();
  return;
}

