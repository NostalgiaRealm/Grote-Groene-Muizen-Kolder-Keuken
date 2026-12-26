
/* ==== FUN_12d0_070e @ 12d0:070e ==== 
 * signature: undefined __stdcall16far FUN_12d0_070e(void)
 * body: 12d0:070e-12d0:0830;12d0:0832-12d0:0855
 */

undefined2 __stdcall16far
FUN_12d0_070e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
             int param_5,undefined4 *param_6,undefined2 param_7)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined1 local_4e [64];
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = 0;
  lVar7 = FUN_12d0_0856(param_3,param_6,param_7);
  if (lVar7 == 0) {
    uVar6 = (undefined2)((ulong)*param_6 >> 0x10);
    iVar4 = (int)*param_6;
    local_a = *(undefined4 *)(iVar4 + 8);
    FUN_1158_0098((int)local_a,*(undefined2 *)(iVar4 + 10),param_6,param_7);
    if (DAT_1610_143e == 0) {
      uVar6 = (undefined2)((ulong)*param_6 >> 0x10);
      iVar4 = (int)*param_6 + (int)local_a * 0x2a;
      puVar5 = (undefined4 *)(iVar4 + 0x14);
      local_6 = (undefined4 *)CONCAT22(uVar6,puVar5);
      *(undefined2 *)(iVar4 + 0x30) = param_4;
      *(int *)(iVar4 + 0x32) = param_5;
      *local_6 = param_3;
      if (param_1 != (undefined4 *)0x0) {
        for (iVar3 = 4; puVar5 = puVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar1 = (undefined4 *)param_1;
          param_1._0_2_ = (undefined4 *)param_1 + 1;
          *puVar5 = *puVar1;
        }
      }
      *(undefined4 *)(iVar4 + 0x28) = param_2;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined4 *)(iVar4 + 0x38) = 0;
      *(undefined1 *)(iVar4 + 0x3c) = 0;
      *(undefined1 *)(iVar4 + 0x3d) = 0;
      uVar6 = (undefined2)local_e;
    }
    else {
      uVar6 = 2;
      local_e = CONCAT22(0x8004,(undefined2)local_e);
      FUN_1450_1790(0,0,8);
    }
  }
  else {
    if ((param_5 != 0 || param_4 != (undefined4 *)0x0) &&
       (puVar2 = (undefined2 *)((int)*param_4 + 0x14), lVar7 = (*(code *)*puVar2)(), lVar7 != 0)) {
      FUN_1450_19c2(0x40,local_4e,unaff_SS,param_3);
    }
    FUN_1450_1790(0,local_4e,unaff_SS,2);
    DAT_1610_2830 = 1;
    uVar6 = 0xffff;
  }
  return uVar6;
}


