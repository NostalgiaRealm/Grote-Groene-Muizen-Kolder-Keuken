
/* ==== FUN_11e0_013e @ 11e0:013e ==== 
 * signature: undefined __stdcall16far FUN_11e0_013e(void)
 * body: 11e0:013e-11e0:016a;11e0:016c-11e0:01fb
 */

void __stdcall16far FUN_11e0_013e(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 local_8;
  
  if (*(int *)((int)param_2 + 0x12) == 0) {
    FUN_1200_0ad4(param_1,(int)param_2,param_2._2_2_);
    return;
  }
  local_8 = 0;
  do {
    *(int *)((int)param_2 + 0x22) = *(int *)((int)param_2 + 0x22) + 1;
    if (*(int *)((int)param_2 + 0x26) < *(int *)((int)param_2 + 0x22)) {
      *(undefined2 *)((int)param_2 + 0x10) = 0;
      return;
    }
    iVar3 = 0;
    if (0 < *(int *)((int)param_2 + 0x28)) {
      do {
        iVar1 = *(int *)((int)param_2 + 0x34) * *(int *)((int)param_2 + 0x60) +
                *(int *)((int)param_2 + 0x1a);
        iVar2 = *(int *)((int)param_2 + 0x36) * *(int *)((int)param_2 + 0x68) +
                *(int *)((int)param_2 + 0x1c);
        FUN_1170_023c(0xcc0020,iVar2,iVar1,*(int *)((int)param_2 + 0x36),
                      *(int *)((int)param_2 + 0x34),iVar2,iVar1,param_2);
        FUN_11e0_00d4((int)param_2 + 0x56,param_2._2_2_);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)((int)param_2 + 0x28));
    }
    local_8 = local_8 + 1;
  } while (local_8 < *(int *)((int)param_2 + 0x2a));
  return;
}


