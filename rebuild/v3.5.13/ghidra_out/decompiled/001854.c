// address 0x001854

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Draw the current menu (title, items from the menu records) */

void menu_draw(void)

{
  char cVar1;
  BADSPACEBASE *in_FSR2;
  char *pcVar2;
  byte *pbVar3;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  byte in_TABLAT;
  byte bVar8;
  undefined3 in_TBLPTR;
  byte *pbVar9;
  bool bVar10;
  
  ui_c18_prologue_2();
  ui_get_menu_table_ptr_lo_2b3c();
  bVar8 = in_TABLAT;
  ui_tblrd_menu_byte();
  c18_tmp0 = bVar8;
  c18_tmp1 = 0;
  if ((c18_tmp0 ^ 0xff) == 0) {
    uVar7 = 0;
    DAT_DATA_01b7 = 0;
    while( true ) {
      ui_get_menu_table_ptr_lo_2b3c(uVar7);
      ui_get_c18_tmp0_2b52(4);
      bVar10 = DAT_DATA_01b7 == 0;
      uVar7 = ui_get_TBLPTRL_2b68(DAT_DATA_01b7);
      if (bVar10) break;
      DAT_DATA_01b7 = DAT_DATA_01b7 + 1;
    }
  }
  else {
    bVar8 = c18_tmp0;
    ui_get_menu_table_ptr_lo_2b3c(c18_tmp0 ^ 0xff);
    ui_tblrd_menu_byte(2);
    DAT_DATA_01b7 = bVar8;
  }
  ui_get_TBLPTRL_22ba();
  ui_draw_title();
  puVar6 = (undefined1 *)((short)in_FSR1 + -1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  if (DAT_DATA_01b7 < 7) {
    uVar7 = 2;
  }
  else {
    uVar7 = 1;
  }
  *(undefined1 *)((short)in_FSR1 + -1) = uVar7;
  pbVar3 = (byte *)((short)in_FSR2 + 1);
  *(undefined1 *)((short)in_FSR2 + 2) = *(undefined1 *)((short)in_FSR1 + -1);
  *(undefined1 *)((short)in_FSR2 + 1) = 0;
  do {
    if (6 < *pbVar3) {
      if ((byte)puVar6 < 2) {
        *(undefined1 *)((ushort)puVar6 & 0xff00) = *(undefined1 *)((ushort)puVar6 & 0xff00);
      }
      ui_c18_epilogue_21d8((byte)puVar6 - 2);
      return;
    }
    cVar1 = *pbVar3 - DAT_DATA_01b7;
    if (*pbVar3 < DAT_DATA_01b7) {
      ui_get_menu_table_ptr_lo_2b3c(cVar1);
      ui_get_TBLPTRL_2c14(0x29);
      ui_get_c18_tmp0_29d6();
      if (cVar1 != '\0') {
        pbVar9 = (byte *)CONCAT12((char)((uint3)in_TBLPTR >> 0x10),
                                  CONCAT11(menu_table_ptr_hi + (0xd6 < menu_table_ptr_lo),
                                           menu_table_ptr_lo + 0x29));
        c18_tmp0 = *pbVar9;
        c18_tmp1 = pbVar9[1];
        *puVar6 = *pbVar3;
        menu_draw_items();
        return;
      }
      pcVar2 = (char *)(pbVar3 + 1);
      ui_set_ui_wake_pending_244a(pbVar3[1] + pbVar3[2]);
      if (*pcVar2 == menu_item) {
        uVar7 = 0x80;
      }
      else {
        uVar7 = 0;
      }
      ui_to_ui_get_menu_table_ptr_lo_29cc(uVar7);
      ui_get_TBLPTRL_29e8(*pcVar2);
      ui_callw_txt_set_ui_hold_counter();
      puVar4 = puVar6 + -1;
      *puVar6 = *puVar6;
      pbVar3 = (byte *)pcVar2;
    }
    else {
      puVar5 = puVar6 + 1;
      *puVar6 = 0;
      ui_callw_fncfc6_238c(*pbVar3 + '\x02');
      *puVar5 = 0x7f;
      puVar4 = puVar5 + 2;
      puVar5[1] = 0;
      mod_set_lcd_delay_counter_cf6e();
    }
    *puVar4 = *puVar4;
    puVar6 = puVar4 + -2;
    puVar4[-1] = puVar4[-1];
    *pbVar3 = *pbVar3 + '\x01';
  } while( true );
}

