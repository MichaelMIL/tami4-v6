// address 0x00fbcc

/* C18 runtime: copy initialised data (table at ROM 0x2a) into RAM */

void _do_cinit(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  int3 *piVar5;
  bool bVar6;
  
  piVar5 = (int3 *)0x2c;
  DAT_DATA_0261 = cCODE00002b;
  for (DAT_DATA_0260 = c18_init_table; (DAT_DATA_0261 != '\0' || (DAT_DATA_0260 != '\0'));
      DAT_DATA_0260 = DAT_DATA_0260 + -1) {
    cinit_tmp = (undefined1)*piVar5;
    DAT_DATA_025c = *(undefined1 *)((int3)piVar5 + 1);
    DAT_DATA_025d = *(undefined1 *)((int3)piVar5 + 2);
    puVar4 = (undefined1 *)*piVar5;
    puVar1 = *(undefined1 **)(piVar5 + 1);
    DAT_DATA_025e = (char)piVar5[2];
    DAT_DATA_025f = *(char *)((int3)piVar5 + 9);
    piVar5 = piVar5 + 3;
    DAT_DATA_0262 = SUB31(piVar5,0);
    DAT_DATA_0263 = (undefined1)((uint3)piVar5 >> 8);
    DAT_DATA_0264 = (undefined1)((uint3)piVar5 >> 0x10);
    while ((puVar2 = puVar1, DAT_DATA_025e != '\0' || (DAT_DATA_025f != '\0'))) {
      while( true ) {
        uVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar1 = puVar2 + 1;
        *puVar2 = uVar3;
        bVar6 = DAT_DATA_025e != '\0';
        DAT_DATA_025e = DAT_DATA_025e + -1;
        if (bVar6) break;
        DAT_DATA_025f = DAT_DATA_025f + -1;
        puVar2 = puVar2 + 1;
      }
    }
    piVar5 = (int3 *)CONCAT12(DAT_DATA_0264,CONCAT11(DAT_DATA_0263,DAT_DATA_0262));
    DAT_DATA_0261 = DAT_DATA_0261 - ~(DAT_DATA_0260 != '\0');
    DAT_DATA_025e = 0;
  }
  _do_cinit__f9f2();
  return;
}

