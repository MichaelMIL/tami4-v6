// address 0x00a014

/* Per second: count down sleep_countdown and enter sleep when it expires */

void system_sleep_countdown_tick(void)

{
  char cVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  bool bVar2;
  byte in_FramePointer1_00000000;
  
  if (in_FramePointer1_00000000 < 0xfe ||
      *(byte *)((ushort)unaff_BSR * 0x100 + 0xeb) < in_FramePointer1_00000000 + 2) {
    bVar2 = true;
    if (*(char *)((ushort)unaff_BSR * 0x100 + 0xeb) == '\0') {
      system_enter_sleep(0);
    }
  }
  else {
    cVar1 = *(char *)((ushort)unaff_BSR * 0x100 + 0xee);
    bVar2 = cVar1 != '\0';
    cVar1 = cVar1 + -1;
    *(char *)((ushort)unaff_BSR * 0x100 + 0xee) = cVar1;
    if (cVar1 == '\0') {
      cVar1 = *(char *)((ushort)unaff_BSR * 0x100 + 0xeb);
      bVar2 = cVar1 != '\0';
      *(char *)((ushort)unaff_BSR * 0x100 + 0xeb) = cVar1 + -1;
      *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xee) = 10;
    }
  }
  *(undefined1 *)in_FSR1 = 0;
  if ((sleep_countdown & 0x80) == 0) {
    task_second__b236();
    return;
  }
  if ((char)sleep_countdown < '\0') {
    if (sleep_countdown != 0) {
      task_second();
      return;
    }
    system_enter_standby(0);
    task_second();
    return;
  }
  sleep_check_period = sleep_check_period + -1;
  if (sleep_check_period != '\0') {
    task_second(sleep_countdown << 1 | bVar2);
    return;
  }
  sleep_countdown = sleep_countdown - 1;
  sleep_check_period = 0x3c;
  task_second();
  return;
}

