// address 0x000f62

/* WARNING: Removing unreachable block (CODE,0x000ffa) */
/* WARNING: Removing unreachable block (CODE,0x000ff0) */
/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Open the menu (table at ROM 0xE49E) and call its enter callback */

undefined1 menu_enter(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined3 in_TBLPTR;
  undefined1 *puVar3;
  
  uVar1 = (undefined1)((uint3)in_TBLPTR >> 0x10);
  if ((menu_cb_enter_hi | menu_cb_enter) != 0) {
    uVar1 = menu_call_enter_cb__0fa8(menu_cb_enter_hi | menu_cb_enter);
    return uVar1;
  }
  if ((menu_table_ptr_hi | menu_table_ptr_lo) == 0) {
    menu_table_ptr_lo = 200;
    menu_table_ptr_hi = 0xe2;
    menu_item = 0;
    menu_clear_and_draw();
    return 0;
  }
  ui_get_menu_table_ptr_lo_2b3c(menu_table_ptr_hi | menu_table_ptr_lo);
  ui_get_c18_tmp2_2398(0x1b);
  ui_get_menu_item_2296();
  c18_tmp2 = menu_table_ptr_lo + 0x1b;
  c18_tmp3 = menu_table_ptr_hi + (0xe4 < menu_table_ptr_lo);
  bVar2 = (byte)((ushort)menu_item * 2);
  puVar3 = (undefined1 *)
           CONCAT12(uVar1,CONCAT11((char)((ushort)menu_item * 2 >> 8) + c18_tmp3 +
                                   CARRY1(bVar2,c18_tmp2),bVar2 + c18_tmp2));
  c18_tmp0 = *puVar3;
  c18_tmp1 = puVar3[1];
  uVar1 = ui_set_menu_item_1016__101e();
  return uVar1;
}

