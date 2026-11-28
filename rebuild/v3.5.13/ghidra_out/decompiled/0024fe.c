// address 0x0024fe

/* Auto: writes stat_GFI,stat_FWU; 14 instr */

void ui_set_stat_GFI_247a(void)

{
  stat_GFI = 0;
  DAT_DATA_0189 = 0;
  DAT_DATA_018a = 0;
  DAT_DATA_018b = 0;
  ui_to_stat_counter_save_2904(0xe);
  stat_FWU = 0;
  DAT_DATA_018d = 0;
  DAT_DATA_018e = 0;
  DAT_DATA_018f = 0;
  ui_to_stat_counter_save_2904(0xf);
  return;
}

