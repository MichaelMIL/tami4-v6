// address 0x000dd4

/* Menu/screen handler (callback analysis) */

void menu_replacement_on_up(void)

{
  menu_edit_mode = menu_edit_mode == '\0';
  menu_replacement_on_up_b();
  return;
}

