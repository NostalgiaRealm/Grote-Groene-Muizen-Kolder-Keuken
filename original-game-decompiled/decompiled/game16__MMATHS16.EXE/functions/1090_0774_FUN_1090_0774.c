
/* ==== FUN_1090_0774 @ 1090:0774 ==== 
 * signature: undefined __stdcall16far FUN_1090_0774(void)
 * body: 1090:0774-1090:0842;1090:0844-1090:0859
 */

void __stdcall16far FUN_1090_0774(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined2 uVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  
  iVar7 = 1;
  iVar3 = FUN_1090_0890();
  if (0 < iVar3) {
    do {
      iVar4 = FUN_1088_07ce();
      iVar4 = iVar4 + -1;
      if (((-1 < iVar4) && (iVar4 != param_1)) &&
         (cVar2 = FUN_1090_06d8(param_2,iVar4), cVar2 != '\0')) {
        return;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar3);
  }
  plVar8 = (long *)FUN_1060_0b22(0,0,param_2,*(undefined4 *)0x8798);
  uVar6 = (undefined2)((ulong)plVar8 >> 0x10);
  plVar5 = (long *)plVar8;
  if (plVar8 != (long *)0x0) {
    if (*plVar8 == -6) {
      FUN_1500_38ce(param_2,plVar5[1]);
      return;
    }
    if ((*plVar8 == 6) &&
       (puVar1 = (undefined2 *)((int)*(undefined4 *)**(undefined4 **)(plVar5 + 1) + 4),
       cVar2 = (*(code *)*puVar1)(), cVar2 != '\0')) {
      return;
    }
  }
  lVar9 = FUN_1060_0b22(0,0,param_2,*(undefined4 *)0x879c);
  if (lVar9 == 0) {
    FUN_1500_650a();
    return;
  }
  FUN_10d0_0018(*(undefined4 *)((int)lVar9 + 4));
  return;
}


