// address 0x004baa

/* Compute days to next filter/UV replacement */

void replacement_days_left(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 uVar2;
  
  ui_frag_4c90();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  uVar2 = ui_to_eeprom_read_raw_4dd4(0x40);
  *(undefined1 *)in_FSR2 = uVar2;
  c18_tmp4 = *(undefined1 *)in_FSR2;
  c18_tmp5 = 0;
  ui_get_TBLPTRH_4e1a(0xff);
  if ((c18_tmp1 & 0x80) != 0) {
    c18_tmp2 = 0xff;
    c18_tmp3 = 0xff;
  }
  if (((DAT_DATA_018b ^ c18_tmp3) & 0x80) == 0) {
    replacement_days_left__4b60();
    return;
  }
  if ((char)c18_tmp3 < '\0') {
    *puVar1 = 7;
    uVar2 = 0x18;
LAB_CODE_004c36:
    ui_to_ser_to_text_draw_word_4d7a(uVar2);
    replacement_days_left__4bc6();
    return;
  }
  if ((cfg_systemconfig4 & 0x20) != 0) {
    c18_tmp4 = *(undefined1 *)in_FSR2;
    c18_tmp5 = 0;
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
      *puVar1 = 7;
      uVar2 = 0x19;
      goto LAB_CODE_004c36;
    }
  }
  *puVar1 = *puVar1;
  ui_c18_epilogue_4d6e(0);
  return;
}

