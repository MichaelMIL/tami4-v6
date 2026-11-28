// address 0x00ec32

/* Start fan run-on after compressor stop (TFANOPERATING minutes) [v3.47 match graph+similar 0.89]
    */

char fan_start_runon(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  char cVar2;
  
  puVar1 = &FramePointer10x0001;
  cVar2 = eeprom_read_raw();
  *puVar1 = *puVar1;
  fan_runon_lo = cVar2 * '<';
  fan_runon_hi = 0;
  return cVar2 * '<';
}

