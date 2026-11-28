// address 0x0046d8

/* part of ui_second_tick (@4550); Per second: UI timeouts and screen updates */

void ui_second_tick__47e8(void)

{
  byte bVar1;
  byte unaff_BSR;
  byte in_FramePointer1_00000000;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xb7);
  if (0xfd < in_FramePointer1_00000000 && in_FramePointer1_00000000 + 2 <= bVar1) {
    *(char *)((ushort)unaff_BSR * 0x100 + 0xb7) = *(char *)((ushort)unaff_BSR * 0x100 + 0xb7) + -1;
  }
  menu_timer_tick((in_FramePointer1_00000000 - bVar1) + '\x02');
  return;
}

