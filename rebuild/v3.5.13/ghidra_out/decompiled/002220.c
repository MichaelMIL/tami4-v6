// address 0x002220

/* Install no-op callbacks */

void menu_set_cbs_noop(void)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 199) = 0xe0;
  menu_set_cbs_back_hi(0);
  return;
}

