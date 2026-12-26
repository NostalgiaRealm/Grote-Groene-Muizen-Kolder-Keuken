
/* ==== FUN_004c1ac0 @ 004c1ac0 ==== 
 * signature: undefined __stdcall FUN_004c1ac0(undefined4 * param_1, undefined4 * param_2, int param_3, char param_4, int param_5)
 * body: 004c1ac0-004c1bd8
 */

void FUN_004c1ac0(undefined4 *param_1,undefined4 *param_2,int param_3,char param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_4;
  
  DAT_00511fe0 = param_2;
  piVar4 = (int *)0x0;
  if (param_4 != '\0') {
    piVar4 = (int *)DAT_005125f0[4];
  }
  if (piVar4 == (int *)0x0) {
    local_4._2_2_ = (short)((uint)*(undefined4 *)(param_3 + 2) >> 0x10);
    local_4._0_2_ = (short)*(undefined4 *)(param_3 + 2);
    local_4 = CONCAT22(local_4._2_2_ + -1,(short)local_4);
    uVar2 = FUN_004c6f70(local_4);
    local_4._2_2_ = (short)((uint)uVar2 >> 0x10);
    while (local_4._2_2_ != 0) {
      local_4._0_2_ = (short)uVar2;
      if (*(short *)(param_3 + 6) <= (short)local_4) {
        if ((short)local_4 != *(short *)(param_3 + 6)) {
          return;
        }
        local_4._2_2_ = (short)((uint)uVar2 >> 0x10);
        if (*(short *)(param_3 + 8) < local_4._2_2_) {
          return;
        }
      }
      if ((((*(char *)(param_3 + 0x12) == '\0') ||
           (*(char *)(*(int *)*DAT_005125f0 + 0x10 + (short)local_4 * 0x18) == '\0')) ||
          (*(char *)(param_3 + 0x13) != '\0')) &&
         (FUN_004c1990(param_1,param_2,uVar2,param_5), DAT_005125be != 0)) {
        return;
      }
      uVar2 = FUN_004c6f70(uVar2);
      local_4._2_2_ = (short)((uint)uVar2 >> 0x10);
    }
  }
  else {
    iVar5 = 0;
    iVar1 = *(int *)(*piVar4 + 8);
    if (0 < iVar1) {
      iVar3 = 0;
      while (FUN_004c1990(param_1,param_2,*(undefined4 *)(*piVar4 + 0x14 + iVar3),param_5),
            DAT_005125be == 0) {
        iVar3 = iVar3 + 4;
        iVar5 = iVar5 + 1;
        if (iVar1 <= iVar5) {
          return;
        }
      }
    }
  }
  return;
}


