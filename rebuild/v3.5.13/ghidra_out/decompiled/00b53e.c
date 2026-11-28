// address 0x00b53e

/* Auto: reads TBLPTRL,TBLPTRH,TABLAT; 10 instr [v3.47 match graph+similar 0.90] */

undefined1 mod_get_TBLPTRL_a9e2(void)

{
  byte bVar1;
  byte unaff_BSR;
  undefined3 in_TBLPTR;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0xfd);
  return *(undefined1 *)
          CONCAT12((char)((uint3)in_TBLPTR >> 0x10),
                   CONCAT11(c18_tmp1 + CARRY1(c18_tmp0,bVar1),c18_tmp0 + bVar1));
}

