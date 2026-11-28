// address 0x009090

/* Font bytes (not code) */

void font_frag_9090(byte param_1)

{
  char cVar1;
  byte unaff_BSR;
  byte unaff_C;
  
  *(byte *)((ushort)unaff_BSR * 0x100 + 0x10) =
       *(char *)((ushort)unaff_BSR * 0x100 + 0x10) + (param_1 ^ math_res1) + (unaff_C & 1);
  c18_tmp11 = ~(c18_tmp11 & 0x10) | c18_tmp11 & 0xef;
  cVar1 = SSPCON1;
  SSPCON1 = cVar1 + '\x01';
  *(byte *)((ushort)unaff_BSR * 0x100 + 0x7e) = ~*(byte *)((ushort)unaff_BSR * 0x100 + 0x7e);
  FUN_CODE_009162(DAT_DATA_0050);
  return;
}

