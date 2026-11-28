// address 0x00c456

/* WARNING: Instruction at (CODE,0x00c480) overlaps instruction at (CODE,0x00c47e)
    */
/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Select ADC input channel (skips if already selected) and wait acquisition time [v3.47 match graph
   0.93] */

undefined1 adc_select_channel(void)

{
  BADSPACEBASE *in_FSR2;
  char *pcVar1;
  char cVar2;
  
  pcVar1 = (char *)CONCAT11((char)((ushort)in_FSR2 >> 8),1);
  if (adc_current_channel != pcVar1[-1]) {
    adc_current_channel = *pcVar1;
    ADCON0 = pcVar1[1] * '\x04' | 1;
    cVar2 = '\x06';
    do {
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  return 0;
}

