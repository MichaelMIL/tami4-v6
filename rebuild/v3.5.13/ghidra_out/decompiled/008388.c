// address 0x008388

/* Copy PRODH:PRODL (C18 pointer return) to c18_tmp0/1 and push it */

void ser_push_prod(void)

{
  undefined1 in_PRODL;
  undefined1 in_PRODH;
  
  c18_tmp0 = in_PRODL;
  c18_tmp1 = in_PRODH;
  return;
}

