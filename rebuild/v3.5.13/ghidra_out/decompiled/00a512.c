// address 0x00a512

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Set SYSTEMCONFIG2 bit 0 (energy saving mode) and store it */

void cfg_set_energy_saving(void)

{
  BADSPACEBASE *in_FSR1;
  byte unaff_Z;
  
  cfg_prologue_get_arg();
  cfg_systemconfig2 = cfg_systemconfig2 & 0xfe;
  if ((unaff_Z & 1) == 0) {
    cfg_systemconfig2 = cfg_systemconfig2 | 1;
  }
  *(byte *)in_FSR1 = cfg_systemconfig2;
  cfg_write_param_w(0x2b);
  sys_noop_a4dc();
  mod_c18_epilogue_b60a();
  return;
}

