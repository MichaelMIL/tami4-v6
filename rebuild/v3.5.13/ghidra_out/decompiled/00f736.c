// address 0x00f736

/* Auto: reads TBLPTRH,TBLPTRL,TABLAT; 24 instr [v3.47 match graph 0.94] */

void mod_get_TBLPTRH_f334(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR2;
  byte *pbVar2;
  byte *pbVar3;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 *in_TBLPTR;
  
  mod_c18_prologue_f394();
  puVar4 = (undefined1 *)((short)in_FSR1 + 1);
  *(undefined1 *)in_FSR1 = *(undefined1 *)in_FSR1;
  mod_stack_adjust_f3b4(0x73);
  pbVar2 = (byte *)in_FSR2;
  while( true ) {
    bVar1 = *pbVar2;
    if (6 < bVar1) break;
    pbVar3 = pbVar2 + 1;
    if (pbVar2[-1] == 0) {
      uVar5 = 0;
    }
    else {
      in_TBLPTR = (undefined1 *)
                  CONCAT12((char)((uint3)in_TBLPTR >> 0x10),
                           CONCAT11((0x29 < pbVar2[1]) + -0x6b,pbVar2[1] - 0x2a));
      uVar5 = *in_TBLPTR;
    }
    mod_callw_lcd_write_data_f3c4(uVar5);
    *pbVar3 = *pbVar3 + '\x01';
    pbVar2 = pbVar3;
  }
  *puVar4 = *puVar4;
  mod_c18_epilogue_f3a8(bVar1 - 7);
  return;
}

