// address 0x00a5fa

/* Auto: calls fmt_byte; 6 instr [v3.47 match fuzzy 0.91] */

void ser_to_fmt_byte_7a08(void)

{
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar1;
  
  puVar1 = &FramePointer10x0001;
  ser_fmt_signed_byte();
  *puVar1 = *puVar1;
  puVar1[-1] = puVar1[-1];
  return;
}

