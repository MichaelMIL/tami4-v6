// address 0x00a03e

/* part of task_second (@b104); Priority 4 task: once-per-second jobs, plus every 10 s and every 60
   s jobs */

void task_second__b236(void)

{
  byte bVar1;
  char cVar2;
  byte unaff_BSR;
  byte in_FramePointer1_00000000;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xec);
  if (in_FramePointer1_00000000 < 0xfe || bVar1 < in_FramePointer1_00000000 + 2) {
    if (*(char *)((ushort)unaff_BSR * 0x100 + 0xec) != '\0') {
      task_second();
      return;
    }
    system_enter_standby(0);
    task_second();
    return;
  }
  cVar2 = *(char *)((ushort)unaff_BSR * 0x100 + 0xee) + -1;
  *(char *)((ushort)unaff_BSR * 0x100 + 0xee) = cVar2;
  if (cVar2 != '\0') {
    task_second((in_FramePointer1_00000000 - bVar1) + '\x02');
    return;
  }
  *(char *)((ushort)unaff_BSR * 0x100 + 0xec) = *(char *)((ushort)unaff_BSR * 0x100 + 0xec) + -1;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xee) = 0x3c;
  task_second();
  return;
}

