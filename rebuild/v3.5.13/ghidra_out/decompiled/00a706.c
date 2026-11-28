// address 0x00a706

/* part of task_heating (@c606); Priority 4 task: hot tank thermostat (normal/sleep/extra-hot), boil
   and fault detection [v3.47 match graph 0.35] */

void task_heating__c762(void)

{
  byte bVar1;
  byte unaff_BSR;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  char cVar3;
  byte in_FramePointer1_00000000;
  
  bVar1 = *(byte *)((ushort)unaff_BSR * 0x100 + 0x6f);
  if (in_FramePointer1_00000000 < 0xfe || bVar1 < in_FramePointer1_00000000 + 2) {
    cVar3 = dispense_hot_block((in_FramePointer1_00000000 - bVar1) + '\x02');
    if (cVar3 == '\0') {
      dispense_stop_all();
      *(undefined1 *)in_FSR1 = 0;
      puVar2 = (undefined1 *)((short)in_FSR1 + 2);
      *(undefined1 *)((short)in_FSR1 + 1) = 0x32;
      OSDelay();
      *puVar2 = *puVar2;
      puVar2[-1] = puVar2[-1];
      uDATA00b2 = 0x17;
      OS_Yield();
      dispense_cold_cup();
    }
  }
  if ((cfg_systemconfig6 & 1) != 0) {
    task_heating_restart();
    return;
  }
  heating_check_sensors();
  task_heating();
  return;
}

