// address 0x003648

/* Diagnostics: format and draw numeric fields (__divs16, fmt_int) */

void screen_diagnostics_draw_numbers(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR2;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  BADSPACEBASE *in_FSR1;
  char *pcVar6;
  char *pcVar7;
  undefined1 *puVar8;
  byte in_PRODL;
  
  ui_frag_4c90();
  pcVar6 = (char *)CONCAT11((char)((ushort)in_FSR1 >> 8),(char)in_FSR1 + '\x06');
  pcVar3 = (char *)in_FSR2;
  if ((cfg_systemconfig3 & 4) == 0) {
    pcVar3 = (char *)((short)in_FSR2 + 1);
    if (*(char *)((short)in_FSR2 + -1) == -1) goto LAB_CODE_0036b0;
    pcVar3 = (char *)((short)in_FSR2 + 2);
    pcVar2 = (char *)((short)in_FSR2 + 2);
    if (*(char *)in_FSR2 == -2) goto LAB_CODE_0036b0;
    ui_push_fsr2();
    pcVar4 = pcVar2 + 1;
    c18_tmp0 = pcVar2[-1];
    c18_tmp1 = '\0';
    if ((c18_tmp0 & 0x80) != 0) {
      c18_tmp1 = -1;
    }
    bVar1 = in_PRODL;
    ser_get_c18_tmp1_5010(9);
    math_aarg_lo = bVar1;
    math_barg_lo = 5;
    math_barg_hi = 0;
    math_aarg_hi = c18_tmp1;
    __divs16();
    c18_tmp0 = math_aarg_lo + 0x20;
    c18_tmp1 = math_aarg_hi + (0xdf < math_aarg_lo);
    *pcVar6 = c18_tmp0;
    pcVar7 = pcVar6 + 2;
    pcVar6[1] = c18_tmp1;
    fmt_int();
    puVar8 = pcVar7 + -1;
    *pcVar7 = *pcVar7;
  }
  else {
LAB_CODE_0036b0:
    ui_push_fsr2();
    puVar8 = pcVar6 + 1;
    pcVar4 = pcVar3 + 1;
    *pcVar6 = pcVar3[-1];
    fmt_byte();
  }
  ser_pop3_return_50b8();
  pcVar5 = pcVar4 + 1;
  if (pcVar4[-1] != -1) {
    pcVar5 = pcVar4 + 2;
    if (*pcVar4 != -2) goto LAB_CODE_0036d6;
  }
  *pcVar5 = 0x45;
LAB_CODE_0036d6:
  ui_frame_text_width_space();
  *puVar8 = *puVar8;
  if ((byte)(puVar8 + -1) < 6) {
    *(undefined1 *)((ushort)(puVar8 + -1) & 0xff00) =
         *(undefined1 *)((ushort)(puVar8 + -1) & 0xff00);
  }
  ui_c18_epilogue_4d6e((byte)(puVar8 + -1) - 6);
  return;
}

