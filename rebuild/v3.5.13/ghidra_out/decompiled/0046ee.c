// address 0x0046ee

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* part of ui_second_tick (@4550); Per second: UI timeouts and screen updates [v3.47 match reverse
   0.97] */

char ui_second_tick__47fc(void)

{
  char cVar1;
  char cVar2;
  
  if (ui_menu_active == '\0') {
    clock_blink_update(0);
    ui_clock_block_tmp = replacement_days_left();
    cVar1 = ui_clock_suppressed;
    cVar2 = ui_clock_block_tmp;
    if ((ui_clock_block_tmp == '\0') && (cVar2 = '\0', ui_clock_suppressed != '\0')) {
      ui_clock_suppressed = '\0';
      cVar2 = clock_draw(cVar1);
    }
    ui_clock_suppressed = ui_clock_block_tmp;
    return cVar2;
  }
  return ui_menu_active;
}

