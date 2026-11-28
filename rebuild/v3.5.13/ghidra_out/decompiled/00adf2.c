// address 0x00adf2

/* heating_read_param(W) into frame slot 1 */

void heating_read_param_to_arg1(void)

{
  heating_read_param();
  heating_set_frame_arg1();
  return;
}

