// address 0x009e4e

/* Priority 1 task: every 10 ms tick; 100 ms and 1 s sub-schedules [v3.47 match graph+similar 0.62]
    */

void task_tick_10ms(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte unaff_Z;
  bool bVar3;
  
  do {
    while( true ) {
      puVar1 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 0x9e;
      os_wait_sem_helper(0);
      if ((unaff_Z & 1) != 0) break;
      OS_Yield();
      in_FSR1 = (BADSPACEBASE *)puVar1;
    }
    bVar3 = 0xfe < tick_div_100ms;
    tick_div_100ms = tick_div_100ms + 1;
    tick_div_1s = tick_div_1s + bVar3;
    in_FSR1 = (BADSPACEBASE *)puVar1;
    if ((tick_div_100ms == 1) && (tick_div_1s == '\0')) {
      key_hold_tick_10ms(0);
      uv_on_time_tick_10ms();
      tick_div_100ms = 0;
      tick_div_1s = '\0';
      ui_10ms_tick();
      in_FSR1 = (BADSPACEBASE *)puVar1;
    }
    bVar3 = 0xfe < sec_div_10s;
    sec_div_10s = sec_div_10s + 1;
    DAT_DATA_0ee4 = DAT_DATA_0ee4 + bVar3;
    if ((sec_div_10s == 10) && (DAT_DATA_0ee4 == '\0')) {
      dispense_100ms_tick(0);
      uv_verify_100ms_tick();
      ui_100ms_tick();
      sec_div_10s = 0;
      DAT_DATA_0ee4 = '\0';
    }
    bVar3 = 0xfe < DAT_DATA_0ee5;
    DAT_DATA_0ee5 = DAT_DATA_0ee5 + 1;
    DAT_DATA_0ee6 = DAT_DATA_0ee6 + bVar3;
    unaff_Z = DAT_DATA_0ee5 == 100;
    if ((bool)unaff_Z) {
      unaff_Z = DAT_DATA_0ee6 == '\0';
      if ((bool)unaff_Z) {
        *(undefined1 *)in_FSR1 = 0xa2;
        puVar2 = (undefined1 *)((short)in_FSR1 + 2);
        *(undefined1 *)((short)in_FSR1 + 1) = 0;
        OSSignalSem();
        *puVar2 = *puVar2;
        in_FSR1 = (BADSPACEBASE *)(puVar2 + -2);
        puVar2[-1] = puVar2[-1];
        DAT_DATA_0ee5 = 0;
        DAT_DATA_0ee6 = '\0';
        unaff_Z = 1;
      }
    }
  } while( true );
}

