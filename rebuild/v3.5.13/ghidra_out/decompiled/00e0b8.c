// address 0x00e0b8

/* Auto: Small wrapper around mod_get_c18_tmp0; 21 instr [v3.47 match graph+similar 0.83] */

void mod_to_mod_get_c18_tmp0_e290(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  bool bVar5;
  
  mod_c18_prologue_e3fc();
  puVar2 = (undefined1 *)CONCAT11((char)((ushort)in_FSR1 >> 8),(char)in_FSR1 + '\x02');
  bVar5 = 0xfc < (byte)(popup_index * '\x05');
  mod_to_mod_get_c18_tmp0_e47e(popup_index * '\x05' + 3);
  puVar1 = (undefined1 *)in_FSR2;
  puVar3 = puVar2;
  while( true ) {
    mod_get_c18_tmp0_e436();
    if ((c18_tmp1 & 0x80) != 0) break;
    puVar4 = puVar3 + 1;
    *puVar3 = 0;
    mod_to_lcd_write_data_e44e(0);
    puVar3 = puVar4;
    if (!bVar5) {
      bVar5 = puVar1[3] != '\0';
      puVar1[2] = puVar1[3] + -1;
      puVar1 = puVar1 + 2;
    }
  }
  if ((byte)puVar3 < 2) {
    *(undefined1 *)((ushort)puVar3 & 0xff00) = *(undefined1 *)((ushort)puVar3 & 0xff00);
  }
  mod_c18_epilogue_e40e((byte)puVar3 - 2);
  return;
}

