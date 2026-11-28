// address 0x000418

/* Menu/screen handler (callback analysis) [v3.47 match graph 0.43] */

void menu_language_on_enter(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 in_TABLAT;
  
  ui_get_menu_item_24ba();
  puVar1 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = in_TABLAT;
  set_language();
  *puVar1 = *puVar1;
  ui_bank1_ui_set_menu_cb_enter_26ce();
  return;
}

