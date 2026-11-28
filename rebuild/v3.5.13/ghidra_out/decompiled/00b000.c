// address 0x00b000

/* Part of serial_create_task: LCD delay counter and SYSTEMCONFIG3 check */

void serial_create_task_frag(void)

{
  char cVar1;
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  char *pcVar2;
  undefined1 uVar3;
  
  mod_callw_mod_set_lcd_delay_counter_a940(0xc);
  pcVar2 = (char *)((short)in_FSR1 + 1);
  *(char *)in_FSR1 = *(char *)((short)in_FSR2 + -2) + '4';
  cVar1 = *(char *)((short)in_FSR2 + -2);
  mod_callw_fncfc6_a9c2(cVar1 + '\x01');
  *pcVar2 = 4;
  mod_get_cfg_systemconfig3_aa02(0xf);
  if (cVar1 + '\x01' == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xc;
  }
  mod_callw_mod_set_lcd_delay_counter_a940(uVar3);
  mod_c18_epilogue_a902();
  return;
}

