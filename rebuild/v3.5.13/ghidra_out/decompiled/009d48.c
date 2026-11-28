// address 0x009d48

/* Auto: compiler fragment: MOVWF FSR0L,ACCESS ; MOVLW #0x0 ; ADDWFC FSR2H,w,ACCESS ; MOVWF
   FSR0H,ACCESS ; MOVF POSTINC0,w,ACCESS ; IORWF POSTDEC0,w,ACCESS ; RETURN 0x0 [v3.47 match
   graph+similar 0.67] */

byte os_ptr_add_a20e(undefined1 param_1)

{
  undefined1 in_FSR2H;
  
  return ((byte *)CONCAT11(in_FSR2H,param_1))[1] | *(byte *)CONCAT11(in_FSR2H,param_1);
}

