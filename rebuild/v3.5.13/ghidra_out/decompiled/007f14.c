// address 0x007f14

/* WARNING: Removing unreachable block (CODE,0x007f26) */
/* WARNING: Removing unreachable block (CODE,0x007f32) */
/* WARNING: Removing unreachable block (CODE,0x007f4c) */
/* WARNING: Removing unreachable block (CODE,0x007f62) */
/* Per second: count down a simulated key press (manual_press) and release it, stop dispensing */

void serial_second_tick(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  bool bVar3;
  
  ser_c18_prologue();
  puVar2 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  *(undefined1 *)in_FSR2 = 0;
  bVar3 = true;
  while (ser_key_index_valid(*(undefined1 *)in_FSR2), !bVar3) {
    ser_index_to_ptr();
    bVar1 = *(byte *)in_FSR2;
    *(byte *)in_FSR2 = bVar1 + 1;
    bVar3 = 0xfe < bVar1;
  }
  *puVar2 = *puVar2;
  ser_c18_epilogue();
  return;
}

