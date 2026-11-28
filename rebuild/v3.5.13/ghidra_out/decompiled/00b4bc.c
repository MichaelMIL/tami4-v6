// address 0x00b4bc

/* Auto: compiler fragment: MULLW #0x4 ; MOVFF PRODL,FSR0L ; MOVFF PRODH,FSR0H ; MOVLW #0xb2 ; ADDWF
   FSR0L,f,ACCESS ; MOVLW #0x0 ; ADDWFC FSR0H,f,ACCESS ; RETURN 0x0 [v3.47 match fuzzy 0.88] */

undefined1 ser_ptr_add_7928(byte param_1)

{
  byte bVar1;
  
  bVar1 = (byte)((ushort)param_1 * 0x1c);
  c18_tmp2 = bVar1 - 0x3a;
  c18_tmp3 = (char)((ushort)param_1 * 0x1c >> 8) + -9 + (0x39 < bVar1);
  return 0xf7;
}

