// address 0x00b9be

/* part of portion_calc_mixed (@ace2); Compute hot/cold split to reach a target temperature */

undefined1 portion_calc_mixed__ae16(byte param_1)

{
  byte bVar1;
  byte bVar2;
  byte unaff_BSR;
  
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xe0);
  bVar1 = ~(param_1 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0xdf));
  if (bVar1 <= bVar2 && bVar2 == bVar1) {
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xdf) = 2;
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xe0) = 0;
  }
  if (*(char *)((ushort)unaff_BSR * 0x100 + 0xdc) == '\0' &&
      *(char *)((ushort)unaff_BSR * 0x100 + 0xdb) == '\0') {
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xdb) = 1;
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xdc) = 0;
  }
  if (*(char *)((ushort)unaff_BSR * 0x100 + 0xde) == '\0' &&
      *(char *)((ushort)unaff_BSR * 0x100 + 0xdd) == '\0') {
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xdd) = 1;
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xde) = 0;
  }
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xda) = 1;
  dispense_cold_request();
  return 0;
}

