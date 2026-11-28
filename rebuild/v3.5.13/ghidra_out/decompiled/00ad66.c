// address 0x00ad66

/* APPLICATION setting (copy in heating module) */

byte cfg_application_b(void)

{
  byte unaff_BSR;
  
  return (*(byte *)((ushort)unaff_BSR * 0x100 + 0xde) & 0x60) >> 5;
}

