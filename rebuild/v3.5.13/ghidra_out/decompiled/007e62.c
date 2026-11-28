// address 0x007e62

/* Create serial line semaphore, reset receive state [v3.47 match graph 0.44] */

undefined1 serial_init(void)

{
  undefined1 *puVar1;
  byte unaff_C;
  
  serial_push_sem();
  OSCreateSem();
  ser_pop3();
  DAT_DATA_0101 = 0;
  DAT_DATA_011a = 0;
  DAT_DATA_0100 = DAT_DATA_0100 | 1;
  DAT_DATA_010a = 0;
  DAT_DATA_010b = 0;
  DAT_DATA_0109 = 0;
  while( true ) {
    ser_key_index_valid(DAT_DATA_0109);
    if ((unaff_C & 1) != 0) break;
    puVar1 = (undefined1 *)(ushort)DAT_DATA_0109;
    ser_key_table_ptr();
    *puVar1 = 0;
    puVar1[1] = 0;
    unaff_C = 0xfe < DAT_DATA_0109;
    DAT_DATA_0109 = DAT_DATA_0109 + 1;
  }
  return 0;
}

