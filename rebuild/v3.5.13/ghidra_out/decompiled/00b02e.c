// address 0x00b02e

/* Toggle colon blink and redraw clock [v3.47 match graph+similar 0.83] */

char clock_blink_update(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  undefined1 uVar5;
  
  clock_colon_blink = clock_colon_blink == '\0';
  if (clock_display_on == '\0') {
    return '\0';
  }
  if ((cfg_systemconfig3 & 0x80) == 0) {
    cVar4 = clock_blink_update__a57e(clock_display_on);
    return cVar4;
  }
  bVar1 = 0;
  uDATA00fc = 0;
  puVar2 = (undefined1 *)in_FSR1;
  while (bVar1 = *(byte *)((ushort)bVar1 * 0x100 + 0xfc), bVar1 < 2) {
    puVar3 = puVar2 + 1;
    *puVar2 = 0x3c;
    mod_frag_a982(3);
    bVar1 = 0;
    uDATA00fd = 0;
    while (*(byte *)((ushort)bVar1 * 0x100 + 0xfd) < 6) {
      bVar1 = 2;
      if (clock_colon_blink == '\0') {
        uVar5 = 0;
      }
      else {
        uVar5 = mod_to_mod_get_c18_tmp0_a92e(clock_colon_blink);
      }
      mod_callw_lcd_write_data_a9f6(uVar5);
    }
    *(char *)((ushort)bVar1 * 0x100 + 0xfc) = *(char *)((ushort)bVar1 * 0x100 + 0xfc) + '\x01';
    puVar2 = puVar3;
  }
  return bVar1 - 2;
}

