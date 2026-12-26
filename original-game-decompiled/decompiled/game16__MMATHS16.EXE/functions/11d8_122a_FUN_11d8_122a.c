
/* ==== FUN_11d8_122a @ 11d8:122a ==== 
 * signature: undefined __cdecl16far FUN_11d8_122a(void)
 * body: 11d8:122a-11d8:1252;11d8:1254-11d8:12f3
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __cdecl16far FUN_11d8_122a(void)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  char cVar6;
  long *plVar7;
  int iVar8;
  long *plVar9;
  undefined2 unaff_SS;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  cVar6 = FUN_11d8_1212();
  if (cVar6 != '\0') {
    FUN_11d8_10a2(0xffffffff);
    *(undefined4 *)0x8850 = 1;
    return;
  }
  DAT_1608_8846 = DAT_1608_8846 + -1;
  if (DAT_1608_8846 < 0) {
    DAT_1608_8846 = DAT_1608_8842 + -1;
  }
  piVar4 = (int *)*(undefined4 *)0x8848;
  iVar3 = ((int *)piVar4)[1];
  plVar7 = (long *)(*piVar4 + *(int *)0x8846 * 0xc + 0x14);
  plVar9 = &local_e;
  for (iVar8 = 3; iVar8 != 0; iVar8 = iVar8 + -1) {
    plVar2 = plVar9;
    plVar9 = plVar9 + 1;
    plVar1 = plVar7;
    plVar7 = plVar7 + 1;
    *plVar2 = *plVar1;
  }
  FUN_1058_0a5e(*(undefined4 *)0x884c);
  uVar5 = DAT_1610_2176;
  *(undefined4 *)0x884c = local_a;
  *(undefined4 *)0x8850 = local_6;
  if (-1 < local_e) {
    FUN_11d8_10a2(local_e);
    return;
  }
  *(undefined2 *)0x8800 = 9;
  FUN_1060_14ac(0);
  FUN_1058_10aa();
  return;
}


