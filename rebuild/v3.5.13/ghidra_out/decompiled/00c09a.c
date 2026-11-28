// address 0x00c09a

/* Auto: reads math_aarg_hi,anim_index; 10 instr */

char mod_get_math_aarg_hi_bac8(void)

{
  char in_FramePointer2_0000fffd;
  
  c18_tmp0 = 3;
  math_barg_hi = 3;
  math_aarg_hi = in_FramePointer2_0000fffd;
  mod_shift_multibyte_fc24();
  return anim_index - math_aarg_hi;
}

