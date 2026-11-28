// address 0x00f912

/* C18 library: compare a ROM string (command name) with a RAM string (the line); 0 when equal */

char c18_strcmppgm2ram(void)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  undefined1 in_FramePointer1_00000000;
  undefined1 in_FramePointer1_00000002;
  undefined1 in_FramePointer1_00000004;
  undefined1 in_FramePointer1_0000fffc;
  undefined1 in_FramePointer1_0000fffe;
  
  pcVar4 = (char *)CONCAT12(in_FramePointer1_00000000,
                            CONCAT11(in_FramePointer1_0000fffe,in_FramePointer1_0000fffc));
  pcVar2 = (undefined1 *)CONCAT11(in_FramePointer1_00000004,in_FramePointer1_00000002);
  do {
    cVar3 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar2 - cVar3;
    if (*pcVar2 - cVar3 != '\0') {
      return cVar1;
    }
    cVar3 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar3 != '\0');
  return cVar1;
}

