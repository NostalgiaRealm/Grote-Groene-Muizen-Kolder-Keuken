
/* ==== FUN_1120_0262 @ 1120:0262 ==== 
 * signature: undefined __stdcall16far FUN_1120_0262(void)
 * body: 1120:0262-1120:0375
 */

int __stdcall16far
FUN_1120_0262(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,
             undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  long local_e;
  long local_a;
  undefined4 local_6;
  
  local_e = 0;
  local_a = FUN_11d8_1516();
  iVar2 = DAT_1610_143e;
  if (((local_a != 0) &&
      (local_10 = FUN_10a0_0706(param_3,param_4), iVar2 = local_10, local_10 == 0)) &&
     (local_10 = FUN_1120_01c0(local_a,param_5), iVar2 = local_10, local_10 == 0)) {
    local_6 = 0;
    uVar3 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar1 = (int)*param_3;
    iVar2 = *(int *)(iVar1 + 6);
    if ((-1 < iVar2) && ((0 < iVar2 || (*(int *)(iVar1 + 4) != 0)))) {
      uVar3 = (undefined2)local_a;
      do {
        FUN_10a8_0116(&local_18,unaff_SS,&local_14,unaff_SS,local_6,param_3,param_4);
        local_e = FUN_1120_0376(local_e,local_18,local_14,uVar3,(int)((ulong)local_a >> 0x10));
        if (local_e < 0) break;
        local_6 = local_6 + 1;
      } while (local_6 < *(long *)((int)*param_3 + 4));
    }
    iVar2 = local_10;
    if (local_e < 0) {
      iVar2 = (int)local_e;
    }
    if (iVar2 == 0) {
      local_6 = CONCAT22(*(undefined2 *)((int)*param_1 + 0x14),(undefined2)local_6);
      FUN_11e0_06c4(local_a);
      local_1c = (undefined4 *)CONCAT22(param_2,param_1);
      FUN_1120_01c0(param_1,param_2,local_a);
      *(undefined2 *)((int)*local_1c + 0x14) = local_6._2_2_;
    }
  }
  FUN_11d8_15ba(local_a);
  return iVar2;
}


