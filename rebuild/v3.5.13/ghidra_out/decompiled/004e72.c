// address 0x004e72

/* Pop; compare ui_dispense_state with 2 */

char ui_pop_dispense_state_cmp2(void)

{
  return '\x02' - DAT_DATA_00bf;
}

