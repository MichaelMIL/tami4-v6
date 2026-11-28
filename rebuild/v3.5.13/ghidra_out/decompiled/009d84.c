// address 0x009d84

/* Auto: compiler fragment: RCALL 0x00a302 ; MOVF POSTINC0,w,ACCESS ; IORWF POSTDEC0,w,ACCESS ;
   RETURN 0x0 */

byte os_frag_a26a(void)

{
  BADSPACEBASE *in_FSR0;
  
  os_frag_a302();
  return *(byte *)((short)in_FSR0 + 1) | *(byte *)in_FSR0;
}

