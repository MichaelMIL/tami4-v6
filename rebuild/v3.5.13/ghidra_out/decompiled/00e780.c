// address 0x00e780

/* part of compressor_init (@e8ae); Stop compressor; set power-up restart delay (TCOMPOFFDELAY)
   unless factory jumper */

undefined1 compressor_init__e8c6(byte param_1)

{
  byte bVar1;
  byte bVar2;
  byte unaff_BSR;
  
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x83);
  bVar1 = ~(param_1 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0x82));
  if (bVar1 <= bVar2 && bVar2 == bVar1) {
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x82) = 0xc;
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x83) = 0;
  }
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x84) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x85) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x88) = 0;
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x81) = 0;
  return 0;
}

