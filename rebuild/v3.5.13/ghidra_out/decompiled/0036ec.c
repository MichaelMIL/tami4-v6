// address 0x0036ec

/* Diagnostics: heating state text */

undefined1 screen_diagnostics_heating_text(void)

{
  char cVar1;
  
  cVar1 = heating_get_state();
  if (cVar1 == '\x02') {
    c18_tmp0 = 0x25;
  }
  else if (cVar1 == '\0') {
    c18_tmp0 = 0x28;
  }
  else if (cVar1 == '\x03') {
    c18_tmp0 = 0x2b;
  }
  else if (cVar1 == '\x01') {
    c18_tmp0 = 0x2e;
  }
  else if (cVar1 == '\x04') {
    c18_tmp0 = 0x31;
  }
  else {
    c18_tmp0 = 0x22;
  }
  return 0x65;
}

