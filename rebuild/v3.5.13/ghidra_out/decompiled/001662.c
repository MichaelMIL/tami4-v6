// address 0x001662

/* part of menu_install_cbs_from_args (@15dc); Call callback, then install enter/timeout/aux
   callbacks from arguments [v3.47 match graph 0.99] */

undefined1 menu_install_cbs_from_args__15e4(void)

{
  BADSPACEBASE *in_FSR2;
  BADSPACEBASE *in_FSR1;
  
  menu_install_cbs_from_args();
  menu_cb_aux = *(undefined1 *)((short)in_FSR2 + -5);
  menu_cb_aux_hi = *(undefined1 *)((short)in_FSR2 + -3);
  menu_cb_timeout = 200;
  menu_cb_timeout_hi = 0x12;
  menu_cb_enter = *(undefined1 *)((short)in_FSR2 + -5);
  menu_cb_enter_hi = *(undefined1 *)((short)in_FSR2 + -3);
  menu_cb_back = *(undefined1 *)((short)in_FSR2 + -3);
  menu_cb_back_hi = *(undefined1 *)((short)in_FSR2 + -1);
  menu_cb_up = *(undefined1 *)((short)in_FSR2 + -1);
  menu_cb_up_hi = *(undefined1 *)((short)in_FSR2 + 1);
  menu_cb_down = *(undefined1 *)((short)in_FSR2 + 1);
  menu_cb_down_hi = *(undefined1 *)((short)in_FSR2 + 3);
  menu_cb_key = *(undefined1 *)((short)in_FSR2 + 3);
  menu_cb_key_hi = *(undefined1 *)((short)in_FSR2 + 5);
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  return 0xf9;
}

