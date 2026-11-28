// address 0x00900c

/* WARNING: Control flow encountered bad instruction data */
/* Font bytes that decode as instructions (not code) */

void font_frag_900c(void)

{
  undefined1 uVar1;
  byte bVar2;
  byte unaff_BSR;
  byte unaff_Z;
  
  if ((unaff_Z & 1) == 0) {
    if ((((((unaff_Z & 1) == 0) && ((unaff_Z & 1) == 0)) && ((unaff_Z & 1) == 0)) &&
        (((unaff_Z & 1) == 0 && ((unaff_Z & 1) == 0)))) && ((unaff_Z & 1) == 0)) {
      if (((unaff_Z & 1) == 0) && ((unaff_Z & 1) == 0)) {
        *(byte *)((ushort)unaff_BSR * 0x100 + 0x78) = ~*(byte *)((ushort)unaff_BSR * 0x100 + 0x78);
        font_frag_90ce(DAT_DATA_0050);
        return;
      }
      goto LAB_CODE_008fde;
    }
  }
  else {
    bVar2 = TMR1H;
    TMR1H = bVar2 | 1;
  }
  math_sign = math_sign | 1;
LAB_CODE_008fde:
  DAT_DATA_0010 = DAT_DATA_0010 & 0xfe;
  uVar1 = LATH;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

