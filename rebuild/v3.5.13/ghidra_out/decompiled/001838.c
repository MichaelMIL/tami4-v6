// address 0x001838

/* Auto: 28 bytes; calls cfg_set_shipping_mode,eeprom_read_param,ui_to_system_wake_2a58; ram
   cfg_systemconfig */

void ui_frag_cfg_set_shipping_mode_eeprom_read_p_1838(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  cfg_set_shipping_mode();
  *puVar1 = *puVar1;
  puVar1[-1] = 0x25;
  cfg_systemconfig = eeprom_read_param();
  *puVar1 = *puVar1;
  ui_to_system_wake_2a58();
  return;
}

