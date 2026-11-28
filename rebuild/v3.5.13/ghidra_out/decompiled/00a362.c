// address 0x00a362

/* Set/clear a config flag from the argument during factory restore */

void cfg_restore_factory_flag(void)

{
  BADSPACEBASE *in_FSR1;
  byte unaff_Z;
  
  cfg_prologue_get_arg();
  *(bool *)in_FSR1 = (unaff_Z & 1) == 0;
  cfg_write_and_return(0x28);
  return;
}

