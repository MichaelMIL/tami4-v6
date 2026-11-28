// address 0x00856c

/* Draw a word from the word table (with language/screen header) [v3.47 match graph+similar 0.95] */

void text_draw_word(void)

{
  char cVar1;
  BADSPACEBASE *in_FSR2;
  char *pcVar2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  undefined1 in_PRODL;
  undefined1 in_PRODH;
  
  txt_c18_prologue_9a5a();
  puVar3 = (undefined1 *)((short)in_FSR1 + 1);
  pcVar6 = (char *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  if (((((cfg_systemconfig4 & 1) == 0) && (ui_screen != '\x04')) && (ui_screen != '\x05')) &&
     ((ui_screen != '\x14' && (ui_screen + -0x1f != '\0')))) {
    txt_get_c18_tmp0_9ac8(ui_screen + -0x1f);
    c18_tmp2 = 0;
    *puVar3 = in_PRODL;
    puVar3[1] = in_PRODH;
    puVar4 = puVar3 + 3;
    puVar3[2] = c18_tmp2;
    txt_push_args_12_0e_9a26();
    c18_tmp3 = strcpy_rom2ram();
    puVar5 = (undefined1 *)CONCAT11((char)((ushort)puVar4 >> 8),(char)puVar4 + -5);
    txt_push_args_12_0e_9a26(c18_tmp3);
    uVar9 = mod_set_lcd_text_maxwidth_cbf2();
    *puVar5 = *puVar5;
    pcVar6 = puVar5 + -2;
    puVar5[-1] = puVar5[-1];
    *(undefined1 *)in_FSR2 = uVar9;
    while (*(char *)in_FSR2 != '\0') {
      pcVar2 = (char *)((short)in_FSR2 + 1);
      pcVar7 = pcVar6 + 1;
      *pcVar6 = *(char *)((short)in_FSR2 + 1) + *(char *)((short)in_FSR2 + -2) + -1;
      text_draw_char();
      pcVar6 = pcVar7 + -1;
      *pcVar7 = *pcVar7;
      *pcVar2 = *pcVar2 + -1;
      in_FSR2 = (BADSPACEBASE *)pcVar2;
    }
    cVar1 = *(char *)((short)in_FSR2 + -2);
  }
  else {
    cVar1 = *(char *)((short)in_FSR2 + -2);
  }
  if (cVar1 == '\a') {
    text_row = *(undefined1 *)((short)in_FSR2 + -1);
    uVar9 = 0x16;
  }
  else {
    text_row = *(undefined1 *)((short)in_FSR2 + -1);
    uVar9 = 6;
  }
  *pcVar6 = uVar9;
  pcVar6[1] = 0;
  puVar8 = pcVar6 + 3;
  pcVar6[2] = *(undefined1 *)((short)in_FSR2 + 1);
  txt_set_ui_hold_counter_98fc();
  *puVar8 = *puVar8;
  puVar8[-1] = puVar8[-1];
  txt_stack_adjust_9aa8();
  return;
}

