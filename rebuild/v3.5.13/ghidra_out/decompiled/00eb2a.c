// address 0x00eb2a

/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Latch heater fault code and disable heater output [v3.47 match graph+similar 0.62] */

char heater_set_fault(void)

{
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar1;
  undefined1 *puVar2;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  
  puVar3 = &FramePointer10x0001;
  puVar1 = (undefined1 *)CONCAT11((char)((ushort)in_FSR2 >> 8),(char)&FramePointer10x0001);
  puVar2 = puVar1;
  if (heater_fault < '\0') {
    puVar2 = puVar1 + 1;
    cVar5 = puVar1[-1];
    puVar4 = &FramePointer10x0001;
    if (cVar5 != '\0') goto LAB_CODE_00eb46;
  }
  heater_fault = puVar2[-1];
  cVar5 = heater_output_disable();
  puVar4 = puVar3;
LAB_CODE_00eb46:
  *puVar4 = *puVar4;
  return cVar5;
}

