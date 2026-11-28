// address 0x002714

/* Auto: writes progress_bar_value; reads progress_bar_x,progress_bar_y; 6 instr */

void ui_set_progress_bar_value_2690(undefined1 param_1)

{
  byte unaff_BSR;
  
  *(undefined1 *)((ushort)unaff_BSR * 0x100 + 0x25) = param_1;
  *(char *)((ushort)unaff_BSR * 0x100 + 0x26) =
       *(char *)((ushort)unaff_BSR * 0x100 + 0x24) + *(char *)((ushort)unaff_BSR * 0x100 + 0x22) +
       -1;
  return;
}

