// address 0x00eb6e

/* Drive RG0 low and update indicator [v3.47 match graph 0.83] */

void heater_output_off(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  
  bVar1 = LATG;
  LATG = bVar1 & 0xfe;
  puVar2 = &FramePointer10x0001;
  ui_get_ui_heater_indicator_4bce();
  *puVar2 = *puVar2;
  return;
}

