// address 0x00cf22

/* Force UV cycle if cold water above TABNORMALCOLDHIGH [v3.47 match graph+similar 0.61] */

undefined1 uv_check_cold_abnormal(void)

{
  BADSPACEBASE *in_FSR2;
  char *pcVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  undefined1 uVar3;
  
  puVar2 = &FramePointer10x0001;
  pcVar1 = (char *)CONCAT11((char)((ushort)in_FSR2 >> 8),(char)&FramePointer10x0001);
  DAT_DATA_0210 = uv_read_param(0x4a);
  if (pcVar1[-1] == -2) {
LAB_CODE_00cf96:
    compressor_stop();
  }
  else {
    if (*pcVar1 == -1) goto LAB_CODE_00cf96;
    if (pcVar1[1] == -0x7f) goto LAB_CODE_00cf96;
    if (pcVar1[1] == -2) goto LAB_CODE_00cf96;
    if (pcVar1[2] == -1) goto LAB_CODE_00cf96;
    if (pcVar1[3] == -0x7f) goto LAB_CODE_00cf96;
    c18_tmp0 = pcVar1[5];
    if (0xfd < DAT_DATA_0210 && DAT_DATA_0210 + 2 <= c18_tmp0) {
LAB_CODE_00cf7e:
      uv_flags = uv_flags | 8;
      DAT_DATA_02ba = DAT_DATA_02ba + -1;
      if (DAT_DATA_02ba == '\0') {
        if (-1 < uv_alarm_code) {
          uv_alarm_code = -0x70;
        }
      }
      uVar3 = 1;
      goto LAB_CODE_00cfa8;
    }
    c18_tmp1 = pcVar1[5];
    if (0xfd < DAT_DATA_0210 && DAT_DATA_0210 + 2 <= c18_tmp1) goto LAB_CODE_00cf7e;
  }
  if (DAT_DATA_02ba != '\x14') {
    DAT_DATA_02ba = '\x14';
  }
  uVar3 = 0;
LAB_CODE_00cfa8:
  *puVar2 = *puVar2;
  return uVar3;
}

