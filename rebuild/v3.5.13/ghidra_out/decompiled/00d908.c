// address 0x00d908

/* Draw a ROM string on the LCD */

void lcd_puts_rom(void)

{
  BADSPACEBASE *in_FSR2;
  char *pcVar1;
  BADSPACEBASE *in_FSR1;
  char *pcVar2;
  char cVar3;
  char *in_TBLPTR;
  undefined1 uVar4;
  
  mod_c18_prologue_d11e();
  do {
    *(char *)((short)in_FSR2 + -1) = *(char *)in_FSR2 + '\x01';
    pcVar1 = (char *)((short)in_FSR2 + 4);
    uVar4 = (undefined1)((uint3)in_TBLPTR >> 0x10);
    in_TBLPTR = (char *)CONCAT12(uVar4,CONCAT11(*(char *)((short)in_FSR2 + 2),
                                                *(char *)((short)in_FSR2 + -2)));
    if (*(char *)in_FSR2 == -1) {
      pcVar1 = (char *)((short)in_FSR2 + 6);
      *(char *)((short)in_FSR2 + 3) = *(char *)((short)in_FSR2 + 4) + '\x01';
    }
    lcd_delay_counter = *in_TBLPTR;
    if (lcd_delay_counter == '\0') {
      in_FSR2 = (BADSPACEBASE *)(pcVar1 + 2);
      in_TBLPTR = (char *)CONCAT12(uVar4,CONCAT11(*pcVar1,pcVar1[-2]));
      cVar3 = *in_TBLPTR;
      if (cVar3 == '\0') {
        mod_c18_epilogue_d130(0);
        return;
      }
      *(undefined1 *)in_FSR1 = 0;
    }
    else {
      *(char *)in_FSR1 = lcd_delay_counter;
      in_FSR2 = (BADSPACEBASE *)pcVar1;
      cVar3 = lcd_delay_counter;
    }
    pcVar2 = (char *)((short)in_FSR1 + 1);
    lcd_write_data(cVar3);
    in_FSR1 = (BADSPACEBASE *)(pcVar2 + -1);
    *pcVar2 = *pcVar2;
  } while( true );
}

