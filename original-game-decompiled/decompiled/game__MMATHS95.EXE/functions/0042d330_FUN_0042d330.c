
/* ==== FUN_0042d330 @ 0042d330 ==== 
 * signature: undefined2 * __stdcall FUN_0042d330(int * param_1, undefined2 * param_2)
 * body: 0042d330-0042d3eb
 */

undefined2 * FUN_0042d330(int *param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  
  if (param_2 == (undefined2 *)0x0) {
    return (undefined2 *)0x0;
  }
  sVar3 = FUN_0042c030(param_2);
  iVar7 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  if (0 < iVar1) {
    iVar8 = 0;
    do {
      puVar6 = *(undefined4 **)(*param_1 + 0x1c + iVar8);
      if (puVar6 != (undefined4 *)0x0) {
        if (*(char *)(*param_1 + 0x18) != '\0') {
          puVar6 = (undefined4 *)*puVar6;
        }
        if ((puVar6 != (undefined4 *)0x0) &&
           (iVar2 = *(int *)(*DAT_0051a670 + -0x146 + *(short *)(*(int *)*puVar6 + 0x20) * 0x166),
           iVar2 != 0)) {
          puVar5 = (undefined2 *)FUN_0042bd00(iVar2);
          if ((puVar5 != (undefined2 *)0x0) && (puVar5 != param_2)) {
            sVar4 = FUN_0042c030(puVar5);
            if (sVar4 == sVar3) {
              return puVar5;
            }
          }
        }
      }
      iVar8 = iVar8 + 6;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
  }
  return (undefined2 *)0x0;
}


