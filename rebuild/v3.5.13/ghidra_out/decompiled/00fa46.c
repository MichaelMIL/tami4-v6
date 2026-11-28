// address 0x00fa46

/* UV lamp fitted, not failed and fault input not tripped [v3.47 match graph+similar 0.88] */

undefined1 uv_is_available(void)

{
  byte bVar1;
  
  if (((cfg_systemconfig4 & 0x20) != 0) && (bVar1 = PORTJ, (bVar1 & 1) != 0)) {
    return 0;
  }
  if (((uv_status & 2) == 0) && ((cfg_systemconfig & 8) != 0)) {
    return 1;
  }
  return 0;
}

