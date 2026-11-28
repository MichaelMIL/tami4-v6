// address 0x00e130

/* WARNING: Removing unreachable block (CODE,0x00e218) */
/* WARNING: Removing unreachable block (CODE,0x00e226) */
/* WARNING: Restarted to delay deadcode elimination for space: DATA */
/* Draw progress/level popup (fill tanks, dispensing) [v3.47 match graph+similar 0.93] */

void ui_draw_progress_popup(void)

{
  byte bVar1;
  BADSPACEBASE *in_FSR2;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  bool bVar9;
  
  mod_c18_prologue_e3fc();
  puVar7 = (undefined1 *)CONCAT11((char)((ushort)in_FSR1 >> 8),(char)in_FSR1 + '\x04');
  c18_tmp2 = popup_index;
  c18_tmp3 = 0;
  math_aarg_lo = popup_index;
  math_aarg_hi = 0;
  math_barg_lo = *(undefined1 *)((short)in_FSR2 + -2);
  puVar2 = (undefined1 *)((short)in_FSR2 + 2);
  math_barg_hi = *(undefined1 *)in_FSR2;
  __mul16();
  c18_tmp0 = math_res0;
  c18_tmp1 = math_res1;
  math_barg_lo = 100;
  math_barg_hi = 0;
  math_aarg_lo = math_res0;
  math_aarg_hi = math_res1;
  __divu16();
  puVar2[3] = math_aarg_lo;
  puVar2[5] = math_aarg_hi;
  c18_tmp0 = popup_flag;
  c18_tmp1 = 0;
  puVar3 = puVar2 + 3;
  if ((puVar2[5] != popup_flag) || (puVar3 = puVar2 + 4, puVar2[7] != '\0')) {
    c18_tmp0 = puVar3[3];
    pbVar5 = puVar3 + 2;
    puVar4 = puVar3 + 2;
    c18_tmp1 = puVar3[5];
    if (c18_tmp1 == ~(popup_flag <= c18_tmp0)) {
      ui_draw_progress_segment(c18_tmp1 - ~(popup_flag <= c18_tmp0));
      pbVar5 = puVar4;
      puVar6 = puVar7;
    }
    else {
      c18_tmp1 = 0;
      pbVar8 = (byte *)CONCAT11((char)((ushort)(puVar3 + 2) >> 8),(char)(puVar3 + 2) + '\x02');
      bVar9 = popup_flag <= *pbVar8;
      *pbVar8 = *pbVar8 - popup_flag;
      pbVar8[1] = (pbVar8[1] - c18_tmp1) - ~bVar9;
      puVar6 = puVar7;
    }
    c18_tmp0 = popup_index * '\x05' + 3;
    c18_tmp1 = 0;
    mod_to___divs16_e458();
    bVar9 = 0xfe < c18_tmp0;
    c18_tmp0 = c18_tmp0 + 1;
    c18_tmp1 = c18_tmp1 + bVar9;
    *pbVar5 = c18_tmp0;
    pbVar5[1] = c18_tmp1;
    bVar1 = *pbVar5;
    *pbVar5 = bVar1 + popup_flag * '\x05';
    pbVar5[1] = pbVar5[1] + CARRY1(bVar1,popup_flag * '\x05');
    puVar7 = puVar6 + 1;
    *puVar6 = *pbVar5;
    mod_get_popup_arg_e488();
  }
  if ((byte)puVar7 < 4) {
    *(undefined1 *)((ushort)puVar7 & 0xff00) = *(undefined1 *)((ushort)puVar7 & 0xff00);
  }
  mod_c18_epilogue_e40e((byte)puVar7 - 4);
  return;
}

