// address 0x00ac54

/* Clear extra-hot flag [v3.47 match graph+similar 0.86] */

void heating_cancel_extra_hot(void)

{
  if ((heating_flags & 1) != 0) {
    heating_flags = heating_flags & 0xfe;
  }
  return;
}

