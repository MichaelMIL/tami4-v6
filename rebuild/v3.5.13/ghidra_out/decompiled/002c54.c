// address 0x002c54

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* part of task_ui (@2c22); Priority 2 task: keypad debounce, key press/release dispatch, buzzer,
   screen refresh [v3.47 match graph 0.88] */

void task_ui__2c34(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  
  clock_draw();
  ui_screen = 0;
  if ((cfg_systemconfig5 & 0x80) == 0) {
    bVar3 = LATH;
    LATH = bVar3 & 0x7f;
    ui_return_screen = 0;
    key_cold_hold_lo = 0xff;
    key_cold_hold_hi = 0xff;
    key_hot_hold_lo = 0;
    key_hot_hold_hi = 0;
    if ((cfg_systemconfig4 & 0x40) != 0) {
      cfg_systemconfig3 = cfg_systemconfig3 & 0x4f;
    }
    do {
      DAT_DATA_00d5 = ui_to_eeprom_read_param_4f64(1);
      bVar3 = bDATA00c2 - DAT_DATA_00d5;
      if (bDATA00c2 < DAT_DATA_00d5) {
        bDATA00c2 = 0;
      }
      else {
        bDATA00c2 = bDATA00c2 - DAT_DATA_00d5;
        bVar3 = DAT_DATA_00d5;
      }
      *(undefined1 *)in_FSR1 = 0;
      puVar1 = (undefined1 *)((short)in_FSR1 + 2);
      *(byte *)((short)in_FSR1 + 1) = DAT_DATA_00d5;
      OSDelay(bVar3);
      *puVar1 = *puVar1;
      in_FSR1 = (BADSPACEBASE *)(puVar1 + -2);
      puVar1[-1] = puVar1[-1];
      uDATA00b2 = 1;
      OS_Yield();
      bVar3 = keypad_scan();
      DAT_DATA_00d5 = bVar3 & 0x7f;
      if (DAT_DATA_00d5 != keys_current) {
        keys_changed = ui_to_eeprom_read_param_4f64(0x30);
        while (keys_changed != 0) {
          bVar3 = keypad_scan(keys_changed);
          if ((bVar3 & 0x7f) == DAT_DATA_00d5) {
            keys_changed = keys_changed - 1;
            bVar3 = 0;
          }
          else {
            bVar3 = ui_to_eeprom_read_param_4f64(0x30);
            keys_changed = bVar3;
          }
          bVar3 = keypad_scan(bVar3);
          DAT_DATA_00c1 = bVar3 & 0x7f;
          *(undefined1 *)in_FSR1 = 0;
          puVar2 = (undefined1 *)((short)in_FSR1 + 2);
          *(undefined1 *)((short)in_FSR1 + 1) = 1;
          OSDelay();
          *puVar2 = *puVar2;
          in_FSR1 = (BADSPACEBASE *)(puVar2 + -2);
          puVar2[-1] = puVar2[-1];
          uDATA00b2 = 0x12;
          OS_Yield();
          DAT_DATA_00d5 = DAT_DATA_00c1;
        }
        keys_changed = DAT_DATA_00d5 ^ keys_current;
        keys_current = DAT_DATA_00d5;
        bDATA00d6 = DAT_DATA_00d5 & keys_changed;
        bDATA00d7 = keys_changed & ~DAT_DATA_00d5;
        if (bDATA00d6 != 0) {
          ui_on_key_press(bDATA00d6);
          bVar3 = LATH;
          LATH = bVar3 | 0x80;
          ui_backlight_timeout = 0x78;
        }
        if (bDATA00d7 != 0) {
          ui_on_key_release(bDATA00d7);
        }
      }
      bVar3 = bDATA00c2;
      if (bDATA00c2 == 0) {
        bDATA00c2 = ui_to_eeprom_read_param_4f64(0x24);
        bVar3 = ui_refresh_screen();
      }
      ui_update(bVar3);
    } while( true );
  }
  task_ui__2c48();
  return;
}

