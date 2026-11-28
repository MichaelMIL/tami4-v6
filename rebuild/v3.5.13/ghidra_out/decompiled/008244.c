// address 0x008244

/* Switch output n on/off by writing the LAT bit (same numbering as output_get_state) */

void output_set_state(void)

{
  char cVar1;
  byte bVar2;
  BADSPACEBASE *in_FSR2;
  undefined1 uVar3;
  byte unaff_C;
  
  ser_c18_prologue();
  mod_frame_access_d6f0();
  if ((unaff_C & 1) == 0) {
    cVar1 = *(char *)((short)in_FSR2 + -1);
    if (cVar1 == '\a') {
      if ((*(byte *)((short)in_FSR2 + -1) & 1) != 0) {
        bVar2 = LATH;
        LATH = bVar2 | 0x80;
      }
      if ((*(byte *)((short)in_FSR2 + -1) & 1) == 0) {
        bVar2 = LATH;
        LATH = bVar2 & 0x7f;
      }
    }
    else if (cVar1 == '\x06') {
      if ((*(byte *)((short)in_FSR2 + -1) & 1) != 0) {
        bVar2 = LATH;
        LATH = bVar2 | 1;
      }
      if ((*(byte *)((short)in_FSR2 + -1) & 1) == 0) {
        bVar2 = LATH;
        LATH = bVar2 & 0xfe;
      }
    }
    else if (cVar1 == '\x05') {
      if ((*(byte *)((short)in_FSR2 + -1) & 1) != 0) {
        bVar2 = LATH;
        LATH = bVar2 | 2;
      }
      if ((*(byte *)((short)in_FSR2 + -1) & 1) == 0) {
        bVar2 = LATH;
        LATH = bVar2 & 0xfd;
      }
    }
    else if (cVar1 == '\x04') {
      if ((*(byte *)((short)in_FSR2 + -1) & 1) != 0) {
        bVar2 = LATH;
        LATH = bVar2 | 4;
      }
      if ((*(byte *)((short)in_FSR2 + -1) & 1) == 0) {
        bVar2 = LATH;
        LATH = bVar2 & 0xfb;
      }
    }
    else if (cVar1 == '\x03') {
      if ((*(byte *)((short)in_FSR2 + -1) & 1) != 0) {
        bVar2 = LATG;
        LATG = bVar2 | 1;
      }
      if ((*(byte *)((short)in_FSR2 + -1) & 1) == 0) {
        bVar2 = LATG;
        LATG = bVar2 & 0xfe;
      }
    }
    else if (cVar1 == '\x02') {
      if ((*(byte *)((short)in_FSR2 + -1) & 1) != 0) {
        bVar2 = LATG;
        LATG = bVar2 | 8;
      }
      if ((*(byte *)((short)in_FSR2 + -1) & 1) == 0) {
        bVar2 = LATG;
        LATG = bVar2 & 0xf7;
      }
    }
    else if (cVar1 == '\x01') {
      if ((*(byte *)((short)in_FSR2 + -1) & 1) != 0) {
        bVar2 = LATH;
        LATH = bVar2 | 0x20;
      }
      if ((*(byte *)((short)in_FSR2 + -1) & 1) == 0) {
        bVar2 = LATH;
        LATH = bVar2 & 0xdf;
      }
    }
    else if (cVar1 == '\0') {
      if ((*(byte *)((short)in_FSR2 + -1) & 1) != 0) {
        bVar2 = LATF;
        LATF = bVar2 | 0x40;
      }
      if ((*(byte *)((short)in_FSR2 + -1) & 1) == 0) {
        bVar2 = LATF;
        LATF = bVar2 & 0xbf;
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0x81;
  }
  ser_c18_epilogue(uVar3);
  return;
}

