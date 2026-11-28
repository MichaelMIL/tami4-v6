// address 0x009126

void FUN_CODE_009126(byte param_1)

{
  byte unaff_BSR;
  byte unaff_C;
  
  *(byte *)((ushort)unaff_BSR * 0x100 + 0x10) =
       *(char *)((ushort)unaff_BSR * 0x100 + 0x10) + (param_1 ^ math_res1) + (unaff_C & 1);
  c18_tmp11 = ~(c18_tmp11 & 0x10) | c18_tmp11 & 0xef;
  *(char *)((ushort)unaff_BSR * 0x100 + 199) = *(char *)((ushort)unaff_BSR * 0x100 + 199) + '\x01';
  *(byte *)((ushort)unaff_BSR * 0x100 + 0x7f) = ~*(byte *)((ushort)unaff_BSR * 0x100 + 0x7f);
  FUN_CODE_0091f6(DAT_DATA_0050);
  return;
}

