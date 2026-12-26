
/* ==== FUN_1450_2780 @ 1450:2780 ==== 
 * signature: undefined __stdcall16far FUN_1450_2780(void)
 * body: 1450:2780-1450:2824;1450:2826-1450:2837
 */

undefined4 __stdcall16far
FUN_1450_2780(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  undefined4 uVar7;
  
  lVar6 = FUN_12d0_0856(param_3,(undefined4 *)param_4,param_4._2_2_);
  if (lVar6 == 0) {
    uVar7 = 0x800407d3;
  }
  else {
    iVar3 = (int)lVar6 * 0x2a;
    uVar5 = (undefined2)((ulong)*param_4 >> 0x10);
    iVar4 = (int)*param_4 + iVar3;
    puVar1 = (undefined4 *)*(int *)(iVar4 + 6);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0 && puVar1 == (undefined4 *)0x0) {
      uVar7 = FUN_1448_01cc(param_1,param_2,*(undefined4 *)((int)*param_4 + iVar3 + -0x16));
    }
    else {
      puVar2 = (undefined2 *)((int)*puVar1 + 0x14);
      lVar6 = (*(code *)*puVar2)(0x12d0,puVar1,iVar4,9,param_2,param_1,0x449a,0x1608);
      uVar7 = 0;
      if (lVar6 != 0) {
        puVar2 = (undefined2 *)((int)*puVar1 + 0x14);
        uVar7 = (*(code *)*puVar2)(0x12d0,puVar1,iVar4,9,param_2,param_1,0x44ac,0x1608);
      }
    }
  }
  return uVar7;
}


