// address 0x004ee8

/* Auto: reads cfg_systemconfig5; 8 instr */

byte ui_get_cfg_systemconfig5_4f8a(void)

{
  byte unaff_BSR;
  
  return (*(byte *)((ushort)unaff_BSR * 0x100 + 0xde) & 0x60) >> 5;
}

