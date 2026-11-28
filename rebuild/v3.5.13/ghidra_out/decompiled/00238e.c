// address 0x00238e

/* Auto: writes stat_GUV,stat_FM,stat_UVS,stat_UI; 28 instr */

void ui_set_stat_GUV_22fa(void)

{
  stat_GUV = 0;
  DAT_DATA_0185 = 0;
  DAT_DATA_0186 = 0;
  DAT_DATA_0187 = 0;
  ui_to_stat_counter_save_2904(0xd);
  stat_FM = 0;
  DAT_DATA_0169 = 0;
  DAT_DATA_016a = 0;
  DAT_DATA_016b = 0;
  ui_to_stat_counter_save_2904(6);
  stat_UVS = 0;
  DAT_DATA_016d = 0;
  DAT_DATA_016e = 0;
  DAT_DATA_016f = 0;
  ui_to_stat_counter_save_2904(7);
  stat_UI = 0;
  DAT_DATA_0171 = 0;
  DAT_DATA_0172 = 0;
  DAT_DATA_0173 = 0;
  ui_to_stat_counter_save_2904(8);
  return;
}

