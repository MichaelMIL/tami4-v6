// address 0x0084ea

/* Word table lookup (group A: 0xF114 EN, 0xEF8E RU, 0xEE06 HE) */

void word_lookup_a(void)

{
  char cVar1;
  undefined1 uVar2;
  byte unaff_Z;
  
  cVar1 = txt_frame_access_99c0();
  if ((unaff_Z & 1) == 0) {
    if (cVar1 == '\x01') {
      txt_get_TBLPTRH_998e();
      uVar2 = 0xef;
    }
    else {
      if (cVar1 != '\x04') goto LAB_CODE_008514;
      txt_get_TBLPTRH_998e();
      uVar2 = 0xf2;
    }
  }
  else {
    txt_get_TBLPTRH_998e();
    uVar2 = 0xf0;
  }
  txt_get_TBLPTRH_99ca(uVar2);
LAB_CODE_008514:
  txt_c18_epilogue_9972();
  return;
}

