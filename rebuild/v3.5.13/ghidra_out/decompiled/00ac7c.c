// address 0x00ac7c

/* Reload extra-hot timeout while extra-hot active */

void heating_restart_extra_hot_timer(void)

{
  if ((heating_flags & 1) != 0) {
    extra_hot_timer = heating_read_param(0x27);
  }
  return;
}

