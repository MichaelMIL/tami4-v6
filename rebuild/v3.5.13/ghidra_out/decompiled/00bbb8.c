// address 0x00bbb8

/* Clear portion timers and mode */

void portion_clear(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xdb) = 0xff;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xdc) = 0xff;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xdd) = 0xff;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xde) = 0xff;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xdf) = 0xff;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xe0) = 0xff;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xda) = 0;
  return;
}

