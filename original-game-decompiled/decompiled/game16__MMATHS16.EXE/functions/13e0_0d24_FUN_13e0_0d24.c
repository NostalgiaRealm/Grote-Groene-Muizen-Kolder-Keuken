
/* ==== FUN_13e0_0d24 @ 13e0:0d24 ==== 
 * signature: undefined __stdcall16far FUN_13e0_0d24(void)
 * body: 13e0:0d24-13e0:0d6a;13e0:0d6c-13e0:0dfa;13e0:0dfc-13e0:0e0e
 */

int __stdcall16far FUN_13e0_0d24(undefined4 param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  plVar4 = (long *)param_2;
  plVar5 = plVar4;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    plVar2 = plVar5;
    plVar5 = plVar5 + 1;
    plVar1 = (long *)param_3;
    param_3._0_2_ = (long *)param_3 + 1;
    *plVar2 = *plVar1;
  }
  plVar4[1] = 0;
  *(undefined2 *)(plVar4 + 2) = 0;
  *(undefined2 *)((int)plVar4 + 10) = 0;
  FUN_1088_0744(plVar4,uVar6);
  FUN_1220_0868();
  *(uint *)(plVar4 + 3) = *(uint *)(plVar4 + 3) & 0xfeef;
  iVar3 = 0;
  if (*param_2 != 0) {
    uVar7 = FUN_1098_0000();
    *(int *)param_2 = (int)uVar7;
    *(undefined2 *)((int)plVar4 + 2) = (int)((ulong)uVar7 >> 0x10);
    iVar3 = DAT_1610_143e;
    if (DAT_1610_143e == 0) {
      *(undefined4 *)((int)*(undefined4 *)*param_2 + 8) = 0;
      *(undefined4 *)((int)*(undefined4 *)*param_2 + 4) = 0;
      *(undefined4 *)((int)*(undefined4 *)*param_2 + 0x10) = 0;
      if (param_1._2_2_ != 0) {
        FUN_11a8_065a(param_1,*param_2);
        FUN_14d0_092a(param_1,param_2);
      }
    }
    else {
      *param_2 = 0;
    }
  }
  return iVar3;
}


