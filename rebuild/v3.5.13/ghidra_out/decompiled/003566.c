// address 0x003566

/* Auto: writes ui_screen; 5 instr */

undefined1 ui_set_ui_screen_34a2(void)

{
  byte unaff_BSR;
  undefined1 uVar1;
  byte unaff_Z;
  
  uVar1 = ui_get_ui_screen_4ee4();
  if ((unaff_Z & 1) == 0) {
    uVar1 = 4;
    *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xb3) = 4;
  }
  return uVar1;
}

