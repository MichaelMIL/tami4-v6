// address 0x00d0c0

/* APPLICATION setting (copy in UV module) */

byte uv_cfg_application(void)

{
  byte unaff_BSR;
  
  return (*(byte *)((ushort)unaff_BSR * 0x100 + 0xde) & 0x60) >> 5;
}

