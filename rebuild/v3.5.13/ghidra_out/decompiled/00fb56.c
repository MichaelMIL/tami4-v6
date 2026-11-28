// address 0x00fb56

/* Cold water valve (RH2): close, update usage counters [v3.47 match graph+similar 0.86] */

undefined1 cold_valve_close(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  
  bVar1 = LATH;
  if ((bVar1 & 4) != 0) {
    bVar1 = LATH;
    LATH = bVar1 & 0xfb;
    cold_valve_open_flag = 0;
    puVar2 = &FramePointer10x0001;
    stat_counter_save();
    *puVar2 = *puVar2;
    mod_to_cooling_reset_pulldown_d47c();
  }
  return cold_valve_fault;
}

