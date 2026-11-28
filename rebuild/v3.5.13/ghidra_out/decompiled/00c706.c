// address 0x00c706

/* WARNING: Removing unreachable block (CODE,0x00c726) */
/* WARNING: Removing unreachable block (CODE,0x00c730) */
/* WARNING: Removing unreachable block (CODE,0x00c732) */
/* beep_and_halt: LCD delay loop */

char halt_lcd_delay_loop(void)

{
  BADSPACEBASE *in_FSR2;
  
  return '\x02' - *(char *)(CONCAT11((char)((ushort)in_FSR2 >> 8) + -1,0xfe) + 1);
}

