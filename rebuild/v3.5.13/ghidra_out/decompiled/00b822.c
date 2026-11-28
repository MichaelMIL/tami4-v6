// address 0x00b822

/* Request stop of all dispensing and cancel portion */

undefined1 dispense_stop_all(void)

{
  dispense_request = dispense_request & 0xec | 0xc;
  portion_clear();
  ui_set_ui_alarm_index_4894();
  return 0;
}

