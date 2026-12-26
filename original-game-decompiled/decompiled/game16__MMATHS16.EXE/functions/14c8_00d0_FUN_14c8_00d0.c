
/* ==== FUN_14c8_00d0 @ 14c8:00d0 ==== 
 * signature: undefined __stdcall16far FUN_14c8_00d0(void)
 * body: 14c8:00d0-14c8:014f
 */

int __stdcall16far FUN_14c8_00d0(undefined4 param_1,undefined4 param_2,ulong param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_6;
  
  local_6 = (int)param_3;
  if (*param_4 == 0x6d69) {
    if (((int *)param_4)[1] == 0x75) {
      iVar1 = 0x22;
      local_6 = (int)(param_3 >> 7);
    }
    else {
      iVar3 = ((int *)param_4)[1] + -0x77;
      if (iVar3 != 0) {
        return local_6;
      }
      iVar1 = FUN_14c8_01d4(param_1,param_2);
      uVar2 = FUN_14c8_020e();
      local_6 = (int)(param_3 / CONCAT22(iVar3 * 2 + (uint)CARRY2(uVar2,uVar2),uVar2 * 2));
    }
    local_6 = local_6 * iVar1;
  }
  return local_6;
}


