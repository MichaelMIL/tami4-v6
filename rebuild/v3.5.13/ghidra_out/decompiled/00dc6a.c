// address 0x00dc6a

/* Write parameter to EEPROM; updates RAM copies of SYSTEMCONFIG2-5 [v3.47 match graph 0.88] */

void param_write(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 uVar2;
  char cVar3;
  byte unaff_Z;
  
  mod_chain_fnd78c_mod_get_c18_tmp0_d776();
  if ((unaff_Z & 1) == 0) {
    uVar2 = 0x81;
  }
  else {
    puVar1 = (undefined1 *)((short)in_FSR2 + 1);
    cVar3 = *(char *)((short)in_FSR2 + -1);
    if (cVar3 == 'A') {
      puVar1 = (undefined1 *)((short)in_FSR2 + 2);
      cfg_systemconfig5 = *(undefined1 *)((short)in_FSR2 + -1);
    }
    else if (cVar3 == ':') {
      puVar1 = (undefined1 *)((short)in_FSR2 + 2);
      cfg_systemconfig4 = *(undefined1 *)((short)in_FSR2 + -1);
    }
    else if (cVar3 == ',') {
      puVar1 = (undefined1 *)((short)in_FSR2 + 2);
      cfg_systemconfig3 = *(undefined1 *)((short)in_FSR2 + -1);
    }
    else if (cVar3 == '+') {
      puVar1 = (undefined1 *)((short)in_FSR2 + 2);
      cfg_systemconfig2 = *(undefined1 *)((short)in_FSR2 + -1);
    }
    cVar3 = mod_stack_adjust_d710();
    *(undefined1 *)in_FSR1 = puVar1[(short)cVar3 + 1];
    uVar2 = mod_to_eeprom_write_byte_d750();
  }
  mod_c18_epilogue_d6c6(uVar2);
  return;
}

