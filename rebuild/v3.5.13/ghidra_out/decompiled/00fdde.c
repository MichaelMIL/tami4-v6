// address 0x00fdde

/* Auto: compiler fragment: CPFSLT FSR0H,ACCESS ; BRA 0x00fbfe ; CLRF POSTINC0,ACCESS ; BRA 0x00fbf6
   ; MOVF PRODL,w,ACCESS ; CPFSLT FSR0L,ACCESS ; RETURN 0x0 ; CLRF POSTINC0,ACCESS ; BRA 0x00fc00 */

void mod_frag_fbf6(byte param_1)

{
  BADSPACEBASE *in_FSR0;
  
  for (; (byte)((ushort)in_FSR0 >> 8) < param_1; in_FSR0 = (BADSPACEBASE *)((short)in_FSR0 + 1)) {
    *(undefined1 *)in_FSR0 = 0;
  }
  mod_frag_fbf6__fbfe();
  return;
}

