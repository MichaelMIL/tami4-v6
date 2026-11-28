// address 0x002228

/* Auto: writes menu_value_min_lo,menu_value_min_hi; reads
   menu_value_step_lo,menu_value_max_lo,menu_value_step_hi,menu_value_min_lo,menu_value_min_hi,math_aarg_lo;
   calls __divs16; 16 instr */

void ui_to___divs16_21a0(void)

{
  math_aarg_lo = menu_value_max_lo - menu_value_step_lo;
  math_aarg_hi = (menu_value_max_hi - menu_value_step_hi) -
                 ~(menu_value_step_lo <= menu_value_max_lo);
  math_barg_lo = 0xc;
  math_barg_hi = 0;
  menu_value_min_lo = math_aarg_lo;
  menu_value_min_hi = math_aarg_hi;
  __divs16();
  menu_value_min_lo = math_aarg_lo;
  menu_value_min_hi = math_aarg_hi;
  return;
}

