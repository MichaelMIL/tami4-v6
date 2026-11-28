// address 0x00dc26

/* Find parameter in ROM table (0xDD62) and return a field [v3.47 match graph+similar 0.92] */

void param_table_lookup(void)

{
  undefined1 uVar1;
  undefined3 in_TBLPTR;
  byte unaff_Z;
  
  mod_chain_fnd78c_mod_get_c18_tmp0_d776();
  if ((unaff_Z & 1) == 0) {
    uVar1 = 0;
  }
  else {
    mod_to_mod_get_TBLPTRL_d78c();
    uVar1 = *(undefined1 *)
             CONCAT12((char)((uint3)in_TBLPTR >> 0x10),
                      CONCAT11((char)((uint3)in_TBLPTR >> 8) + (0xfc < (byte)in_TBLPTR),
                               (byte)in_TBLPTR + 3));
  }
  mod_c18_epilogue_d6c6(uVar1);
  return;
}

