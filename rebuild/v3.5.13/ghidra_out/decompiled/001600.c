// address 0x001600

/* "HOT/COLD TANK IS FILLING UP" screen with timer */

void screen_tank_filling(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 uVar3;
  
  ui_c18_prologue_2166();
  menu_timer_enabled = 1;
  ui_word_installation_2370();
  puVar1 = (undefined1 *)((short)in_FSR2 + 1);
  if (*(char *)((short)in_FSR2 + -1) == '\0') {
    *(undefined1 *)in_FSR1 = 2;
    uVar3 = 0x5e;
  }
  else {
    *(undefined1 *)in_FSR1 = 2;
    uVar3 = 0x5d;
  }
  puVar2 = (undefined1 *)((short)in_FSR1 + 2);
  *(undefined1 *)((short)in_FSR1 + 1) = uVar3;
  text_draw_word();
  *puVar2 = *puVar2;
  puVar2[-1] = puVar2[-1];
  puVar2[-2] = 6;
  puVar2[-1] = 0x56;
  text_draw_word();
  *puVar2 = *puVar2;
  puVar2[-1] = puVar2[-1];
  puVar2[-2] = 0x14;
  puVar2[-1] = 4;
  mod_to_ui_draw_progress_segment_e2ba();
  *puVar2 = *puVar2;
  puVar2[-1] = puVar2[-1];
  c18_tmp0 = puVar1[-3];
  c18_tmp1 = puVar1[-1];
  menu_install_cbs_from_args__15e4();
  return;
}

