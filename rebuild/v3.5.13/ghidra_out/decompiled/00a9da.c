// address 0x00a9da

/* Fault handler continuation (energy saving, restart) */

void heating_fault_handler_b(void)

{
  byte bVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  char cVar2;
  byte bVar3;
  byte in_FramePointer1_00000000;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x6f);
  if (in_FramePointer1_00000000 <= bVar1) {
    heating_stop_heater(bVar1 - in_FramePointer1_00000000);
  }
  else {
    if ((cfg_systemconfig2 & 1) != 0) {
      if ((heating_flags & 0x20) == 0) {
        heater_off();
        goto LAB_CODE_00aa14;
      }
    }
    cVar2 = heating_set_power_tank_type();
    if (cVar2 == '\0') {
      heating_get_sleep_target_b();
      bVar3 = heating_compare_hot_top_w();
      if ((bVar3 & 0x80) == 0) {
        heating_restart_heater();
        return;
      }
      if (-1 < *(char *)in_FSR1) {
        heating_callw_heater_apply(*(char *)in_FSR1 << 1 | in_FramePointer1_00000000 <= bVar1);
      }
    }
  }
LAB_CODE_00aa14:
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  heating_c18_epilogue();
  return;
}

