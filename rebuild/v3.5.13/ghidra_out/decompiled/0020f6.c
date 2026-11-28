// address 0x0020f6

/* Menu/screen handler (callback analysis) */

void menu_service_application_on_back(void)

{
  menu_cb_enter = 0;
  menu_cb_enter_hi = 0;
  menu_cb_back = 0;
  menu_cb_back_hi = 0;
  menu_key_back();
  return;
}

