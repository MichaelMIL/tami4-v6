// address 0x00241c

/* Auto: reads c18_tmp2,TBLPTRL,c18_tmp3,TBLPTRH; 4 instr */

void ui_get_c18_tmp2_2398(void)

{
  undefined1 in_TBLPTRL;
  undefined1 in_TBLPTRH;
  
  ui_get_TBLPTRL_2c14();
  c18_tmp2 = in_TBLPTRL;
  c18_tmp3 = in_TBLPTRH;
  return;
}

