// address 0x0004ce

/* Menu/screen handler (callback analysis) [v3.47 match graph 0.59] */

void menu_energy_saving_mode_on_enter(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 in_PRODL;
  byte unaff_Z;
  
  ui_get_menu_value_lo_2778();
  if ((unaff_Z & 1) == 0) {
    puVar1 = (undefined1 *)((short)in_FSR1 + 1);
    *(undefined1 *)in_FSR1 = 1;
    cfg_set_energy_saving();
    puVar2 = puVar1 + -1;
    *puVar1 = *puVar1;
    ui_get_menu_value_hi_23d8(3);
    *puVar2 = in_PRODL;
    puVar3 = puVar2 + 2;
    puVar2[1] = 0x23;
    param_write();
    *puVar3 = *puVar3;
  }
  else {
    *(undefined1 *)in_FSR1 = 0;
    cfg_set_energy_saving();
  }
  ui_pop_to_menu_default_back();
  return;
}

