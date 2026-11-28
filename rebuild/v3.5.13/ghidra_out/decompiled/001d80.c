// address 0x001d80

/* part of menu_value_increment (@1cb6); Increase edited value by step, clamp to maximum */

void menu_value_increment__1cd0(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte unaff_BSR;
  byte bVar4;
  bool bVar5;
  
  bVar5 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf7) <= *(byte *)((ushort)unaff_BSR * 0x100 + 0xf1)
  ;
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf8);
  bVar2 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xf2);
  bVar4 = ~bVar5;
  if (bVar2 < bVar4 || bVar1 < bVar2 - bVar4) {
    if (((*(byte *)((ushort)unaff_BSR * 0x100 + 0xf2) ^ *(byte *)((ushort)unaff_BSR * 0x100 + 0xf6))
        & 0x80) == 0) {
      menu_value_increment__1cf0();
      return;
    }
    cVar3 = *(char *)((ushort)unaff_BSR * 0x100 + 0xf6);
    if (-1 < cVar3) {
      bVar4 = ui_get_menu_value_lo_24fa(cVar3 << 1 | 1);
      if ((bVar4 & 0x80) == 0) {
        menu_value_increment__1d02();
        return;
      }
      if (c18_tmp1 < '\0') {
        ui_get_menu_value_min_lo_273e();
      }
      else {
        ui_get_menu_value_max_lo_2748(c18_tmp1 << 1);
      }
    }
  }
  else {
    ui_get_menu_value_step_lo_25c2((bVar2 - bVar1) - ~bVar5);
    cfg_systemconfig5 = cfg_systemconfig5 | 4;
  }
  ui_to_progress_bar_scale_28fe();
  return;
}

