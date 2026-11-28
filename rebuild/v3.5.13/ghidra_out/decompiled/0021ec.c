// address 0x0021ec

/* Store enter-callback high byte and install default back/up/down callbacks [v3.47 match
   graph+similar 0.50] */

void menu_set_cbs_back_default(undefined1 param_1)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0xc6) = param_1;
  menu_set_cbs_back_default_lo();
  menu_set_cbs_back_hi_b();
  return;
}

