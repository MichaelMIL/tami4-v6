// address 0x00abb4

/* Initialise heating state [v3.47 match graph+similar 0.74] */

undefined1 heating_init(void)

{
  heating_flags = 4;
  heating_fault = 0;
  heating_startup_timer = heating_read_param(0x27);
  return 0;
}

