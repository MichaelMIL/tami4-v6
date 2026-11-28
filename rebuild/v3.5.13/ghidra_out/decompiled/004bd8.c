// address 0x004bd8

/* part of replacement_days_left (@4b32); Compute days to next filter/UV replacement */

void replacement_days_left__4b60(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 uVar4;
  undefined1 in_FramePointer2_00000000;
  
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x89);
  bVar1 = ~(c18_tmp0 <= *(byte *)((ushort)unaff_BSR * 0x100 + 0x88));
  bVar3 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x8a);
  bVar1 = ~(bVar2 < bVar1 || c18_tmp1 < bVar2 - bVar1);
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x8b);
  bVar1 = ~(bVar3 < bVar1 || c18_tmp2 < bVar3 - bVar1);
  if (bVar2 < bVar1 || c18_tmp3 < bVar2 - bVar1) {
    uVar4 = 0x18;
LAB_CODE_004c36:
    ui_to_ser_to_text_draw_word_4d7a(uVar4);
    replacement_days_left__4bc6();
    return;
  }
  if ((cfg_systemconfig4 & 0x20) != 0) {
    c18_tmp5 = 0;
    c18_tmp4 = in_FramePointer2_00000000;
    ui_get_TBLPTRH_4e1a(0xff);
    if ((c18_tmp1 & 0x80) != 0) {
      c18_tmp2 = 0xff;
      c18_tmp3 = 0xff;
    }
    if (((DAT_DATA_0187 ^ c18_tmp3) & 0x80) == 0) {
      replacement_days_left__4ba6();
      return;
    }
    if ((char)c18_tmp3 < '\0') {
      *(undefined1 *)in_FSR1 = 7;
      uVar4 = 0x19;
      goto LAB_CODE_004c36;
    }
  }
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  ui_c18_epilogue_4d6e(0);
  return;
}

