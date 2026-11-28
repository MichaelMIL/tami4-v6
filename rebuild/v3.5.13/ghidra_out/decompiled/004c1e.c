// address 0x004c1e

/* part of replacement_days_left (@4b32); Compute days to next filter/UV replacement */

void replacement_days_left__4ba6(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte unaff_BSR;
  
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x85);
  bVar1 = ~(c18_tmp0 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0x84));
  bVar3 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x86);
  bVar1 = ~(bVar2 < bVar1 || c18_tmp1 < bVar2 - bVar1);
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x87);
  bVar1 = ~(bVar3 < bVar1 || c18_tmp2 < bVar3 - bVar1);
  if (bVar2 < bVar1 || c18_tmp3 < bVar2 - bVar1) {
    ui_to_ser_to_text_draw_word_4d7a(0x19);
    replacement_days_left__4bc6();
    return;
  }
  ui_c18_epilogue_4d6e(0);
  return;
}

