// address 0x00fa02

/* Switch UV lamp off (RF6); log usage and lamp-fail counters [v3.47 match graph+similar 0.81] */

undefined1 uv_lamp_off(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  
  cVar4 = system_get_r2bb();
  if (cVar4 != '\0') {
    return 0x83;
  }
  bVar1 = LATF;
  if (((bVar1 & 0x40) != 0) && ((cfg_systemconfig & 8) != 0)) {
    bVar1 = PORTJ;
    if ((bVar1 & 2) == 0) {
      puVar2 = (undefined1 *)((short)in_FSR1 + 1);
      *(undefined1 *)in_FSR1 = 8;
      stat_counter_inc();
      *puVar2 = *puVar2;
      puVar2[-1] = 8;
      stat_counter_save();
      in_FSR1 = (BADSPACEBASE *)(puVar2 + -1);
      *puVar2 = *puVar2;
    }
    bVar1 = LATF;
    LATF = bVar1 & 0xbf;
    puVar3 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 7;
    stat_counter_save();
    *puVar3 = *puVar3;
    return uv_alarm_code;
  }
  return 0;
}

