// address 0x0083ac

/* Send (width - length) spaces: right-aligned fields */

void ser_pad_spaces(char param_1)

{
  byte unaff_C;
  
  c18_tmp1 = (c18_tmp3 - param_1) - ~(unaff_C & 1);
  ser_putsn_ram();
  ser_pop3();
  ui_frame_access_4e3c();
  return;
}

