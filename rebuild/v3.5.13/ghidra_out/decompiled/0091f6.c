// address 0x0091f6

/* WARNING: Control flow encountered bad instruction data */

void FUN_CODE_0091f6(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  
  bVar3 = math_rem_hi != '\0';
  bVar4 = CARRY1(c18_tmp12,bVar3) || CARRY1(math_rem_hi - 1U,c18_tmp12 + bVar3);
  bVar1 = c18_tmp12 + (math_rem_hi - 1U) + bVar3;
  bVar3 = CARRY1(c18_tmp12,bVar4) || CARRY1(bVar1,c18_tmp12 + bVar4);
  bVar1 = c18_tmp12 + bVar1 + bVar4;
  bVar4 = CARRY1(c18_tmp12,bVar3) || CARRY1(bVar1,c18_tmp12 + bVar3);
  bVar1 = c18_tmp12 + bVar1 + bVar3;
  bVar3 = CARRY1(c18_tmp12,bVar4) || CARRY1(bVar1,c18_tmp12 + bVar4);
  bVar1 = c18_tmp12 + bVar1 + bVar4;
  bVar4 = CARRY1(c18_tmp12,bVar3) || CARRY1(bVar1,c18_tmp12 + bVar3);
  bVar1 = c18_tmp12 + bVar1 + bVar3;
  bVar3 = CARRY1(c18_tmp12,bVar4) || CARRY1(bVar1,c18_tmp12 + bVar4);
  bVar2 = 0;
  if (c18_tmp12 + bVar1 + bVar4 != '\0') {
    reset();
    bVar3 = math_rem_hi != '\0';
    bVar2 = math_rem_hi - 1;
  }
  bVar4 = CARRY1(c18_tmp12,bVar3) || CARRY1(bVar2,c18_tmp12 + bVar3);
  bVar1 = c18_tmp12 + bVar2 + bVar3;
  bVar3 = CARRY1(c18_tmp12,bVar4) || CARRY1(bVar1,c18_tmp12 + bVar4);
  bVar1 = c18_tmp12 + bVar1 + bVar4;
  bVar4 = CARRY1(c18_tmp12,bVar3) || CARRY1(bVar1,c18_tmp12 + bVar3);
  bVar1 = c18_tmp12 + bVar1 + bVar3;
  bVar3 = CARRY1(c18_tmp12,bVar4) || CARRY1(bVar1,c18_tmp12 + bVar4);
  bVar1 = c18_tmp12 + bVar1 + bVar4;
  bVar4 = CARRY1(c18_tmp12,bVar3) || CARRY1(bVar1,c18_tmp12 + bVar3);
  bVar1 = c18_tmp12 + bVar1 + bVar3;
  bVar3 = CARRY1(c18_tmp12,bVar4) || CARRY1(bVar1,c18_tmp12 + bVar4);
  if (c18_tmp12 + bVar1 + bVar4 == '\0') {
    bVar4 = CARRY1(c18_tmp12,bVar3);
    bVar1 = c18_tmp12 + bVar3;
    bVar3 = CARRY1(c18_tmp12,bVar4) || CARRY1(bVar1,c18_tmp12 + bVar4);
    bVar1 = c18_tmp12 + bVar1 + bVar4;
    bVar4 = CARRY1(c18_tmp12,bVar3) || CARRY1(bVar1,c18_tmp12 + bVar3);
    bVar1 = c18_tmp12 + bVar1 + bVar3;
    bVar3 = CARRY1(c18_tmp12,bVar4) || CARRY1(bVar1,c18_tmp12 + bVar4);
    bVar1 = c18_tmp12 + bVar1 + bVar4;
    if (c18_tmp12 * '\x02' + bVar1 + bVar3 +
        (CARRY1(c18_tmp12,bVar3) || CARRY1(bVar1,c18_tmp12 + bVar3)) != '\0') {
      reset();
      reset();
    }
    bVar1 = TRISG;
    TRISG = bVar1 | 1;
    bVar1 = TRISG;
    TRISG = bVar1 & 0xef;
    bVar1 = TRISG;
    TRISG = bVar1 & 0xef;
    bVar1 = TRISG;
    TRISG = bVar1 & 0xef;
    bVar1 = TRISG;
    TRISG = bVar1 & 0xef;
    bVar1 = TRISG;
    TRISG = bVar1 & 0xef;
    bVar1 = TRISG;
    TRISG = bVar1 & 0xef;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

