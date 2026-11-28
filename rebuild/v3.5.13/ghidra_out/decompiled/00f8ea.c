// address 0x00f8ea

/* C18 library: find a character in a RAM string (args: char, pointer); returns pointer in
   PRODH:PRODL. Used to split the line at '=' and ',' */

char c18_strchr(void)

{
  char cVar1;
  BADSPACEBASE *in_FSR1;
  undefined1 *puVar2;
  char cVar3;
  char *pcVar4;
  undefined1 in_FramePointer1_00000001;
  undefined1 in_FramePointer1_0000ffff;
  
  puVar2 = &FramePointer10x0002;
  pcVar4 = (undefined1 *)CONCAT11(in_FramePointer1_00000001,in_FramePointer1_0000ffff);
  do {
    cVar3 = *pcVar4 - puVar2[-2];
    if (*pcVar4 - puVar2[-2] == '\0') {
      return cVar3;
    }
    cVar1 = *pcVar4;
    puVar2 = puVar2 + 1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  return cVar3;
}

