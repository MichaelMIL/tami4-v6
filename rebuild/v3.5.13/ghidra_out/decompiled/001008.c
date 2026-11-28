// address 0x001008

/* Auto: reads menu_item,TBLPTRL,TBLPTRH; 12 instr [v3.47 match graph 0.96] */

void ui_get_menu_item_2254(void)

{
  ui_get_menu_table_ptr_lo_2b3c();
  ui_get_c18_tmp0_2b52(0xb);
  ui_get_menu_table_ptr_lo_2a64
            ((char)((ushort)menu_item * 2 >> 8) + c18_tmp1 +
             CARRY1((byte)((ushort)menu_item * 2),c18_tmp0));
  return;
}

