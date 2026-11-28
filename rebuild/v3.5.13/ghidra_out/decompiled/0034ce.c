// address 0x0034ce

/* part of ui_update (@331e); Periodic screen/LED update from the UI task loop */

bool ui_update__3452(void)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = PORTH;
  c18_tmp0 = (bVar2 & 2) != 0;
  bVar2 = PORTH;
  bVar1 = c18_tmp0 || (bVar2 & 4) != 0;
  if (bVar1) {
    bVar2 = PORTH;
    PORTH = bVar2 | 0x40;
  }
  else {
    bVar2 = PORTH;
    PORTH = bVar2 & 0xbf;
  }
  return bVar1;
}

