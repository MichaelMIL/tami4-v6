// address 0x0046ca

/* part of ui_second_tick (@4550); Per second: UI timeouts and screen updates */

void ui_second_tick__47da(void)

{
  char cVar1;
  byte unaff_BSR;
  byte unaff_C;
  
  if ((*(byte *)((ushort)unaff_BSR * 0x100 + 0xb7) & 0x80) == 0) {
    ui_second_tick__47e8();
    return;
  }
  cVar1 = *(char *)((ushort)unaff_BSR * 0x100 + 0xb7);
  if (-1 < cVar1) {
    *(char *)((ushort)unaff_BSR * 0x100 + 0xb7) = *(char *)((ushort)unaff_BSR * 0x100 + 0xb7) + -1;
  }
  menu_timer_tick(cVar1 << 1 | unaff_C & 1);
  return;
}

