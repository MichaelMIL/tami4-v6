// address 0x0046e4

/* Menu/screen handler (callback analysis) */

char menu_restore_factory_on_enter(void)

{
  char cVar1;
  
  if (ui_menu_active == '\0') {
    cVar1 = menu_timer_tick(0);
    return cVar1;
  }
  return ui_menu_active;
}

