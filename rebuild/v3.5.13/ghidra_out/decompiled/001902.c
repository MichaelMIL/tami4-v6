// address 0x001902

/* Draw the menu item lines (menu_item index, record pointers) */

void menu_draw_items(void)

{
  char cVar1;
  BADSPACEBASE *in_FSR2;
  char *pcVar2;
  undefined1 *puVar3;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  undefined3 in_TBLPTR;
  
  computed_jump_tmp();
  do {
    puVar3 = (undefined1 *)((short)in_FSR1 + -1);
    *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
    *(char *)in_FSR2 = *(char *)in_FSR2 + '\x01';
    if (6 < *(byte *)in_FSR2) {
      if ((byte)(undefined1 *)((short)in_FSR1 + -1) < 2) {
        *(undefined1 *)((ushort)((short)in_FSR1 + -1) & 0xff00) =
             *(undefined1 *)((ushort)((short)in_FSR1 + -1) & 0xff00);
      }
      ui_c18_epilogue_21d8((byte)(undefined1 *)((short)in_FSR1 + -1) - 2);
      return;
    }
    cVar1 = *(byte *)in_FSR2 - DAT_DATA_01b7;
    if (*(byte *)in_FSR2 < DAT_DATA_01b7) {
      ui_get_menu_table_ptr_lo_2b3c(cVar1);
      ui_get_TBLPTRL_2c14(0x29);
      ui_get_c18_tmp0_29d6();
      if (cVar1 != '\0') {
        puVar6 = (undefined1 *)
                 CONCAT12((char)((uint3)in_TBLPTR >> 0x10),
                          CONCAT11(menu_table_ptr_hi + (0xd6 < menu_table_ptr_lo),
                                   menu_table_ptr_lo + 0x29));
        c18_tmp0 = *puVar6;
        c18_tmp1 = puVar6[1];
        *puVar3 = *(undefined1 *)in_FSR2;
        menu_draw_items();
        return;
      }
      pcVar2 = (char *)((short)in_FSR2 + 1);
      ui_set_ui_wake_pending_244a(*(char *)((short)in_FSR2 + 1) + *(char *)((short)in_FSR2 + 2));
      if (*pcVar2 == menu_item) {
        uVar5 = 0x80;
      }
      else {
        uVar5 = 0;
      }
      ui_to_ui_get_menu_table_ptr_lo_29cc(uVar5);
      ui_get_TBLPTRL_29e8(*pcVar2);
      ui_callw_txt_set_ui_hold_counter();
      puVar4 = puVar3 + -1;
      *puVar3 = *puVar3;
      in_FSR2 = (BADSPACEBASE *)pcVar2;
    }
    else {
      *(undefined1 *)((short)in_FSR1 + -1) = 0;
      ui_callw_fncfc6_238c(*(char *)in_FSR2 + '\x02');
      *(undefined1 *)in_FSR1 = 0x7f;
      puVar4 = (undefined1 *)((short)in_FSR1 + 2);
      *(undefined1 *)((short)in_FSR1 + 1) = 0;
      mod_set_lcd_delay_counter_cf6e();
    }
    in_FSR1 = (BADSPACEBASE *)(puVar4 + -1);
    *puVar4 = *puVar4;
  } while( true );
}

