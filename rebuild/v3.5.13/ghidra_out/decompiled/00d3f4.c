// address 0x00d3f4

/* Auto: reads TBLPTRH,TBLPTRL,TABLAT; 8 instr [v3.47 match graph+similar 0.88] */

undefined1 mod_get_TBLPTRH_cd48(byte param_1)

{
  undefined3 in_TBLPTR;
  
  return *(undefined1 *)
          CONCAT12((char)((uint3)in_TBLPTR >> 0x10),CONCAT11((0x77 < param_1) + 'x',param_1 + 0x88))
  ;
}

