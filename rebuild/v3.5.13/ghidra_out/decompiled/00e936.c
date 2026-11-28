// address 0x00e936

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Latch compressor fault code and disable output [v3.47 match graph+similar 0.91] */

char compressor_set_fault(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)CONCAT11((char)((ushort)in_FSR2 >> 8),1);
  puVar2 = puVar1;
  if (compressor_fault < '\0') {
    puVar2 = puVar1 + 1;
    if (puVar1[-1] != '\0') {
      return puVar1[-1];
    }
  }
  compressor_output_enable = 0;
  compressor_fault = puVar2[-1];
  return -2;
}

