
/* ==== FUN_004a80b0 @ 004a80b0 ==== 
 * signature: undefined __stdcall FUN_004a80b0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004a80b0-004a8172
 */

void FUN_004a80b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  undefined4 local_4;
  
  if (param_1 == (int *)0x0) {
    local_4._0_2_ = (short)param_2;
    local_4 = CONCAT22(param_2._2_2_ + -1,(short)local_4);
    uVar3 = FUN_004c6f70(local_4);
    local_4._2_2_ = (short)((uint)uVar3 >> 0x10);
    if (local_4._2_2_ != 0) {
      local_4 = uVar3;
      do {
        if ((short)param_3 <= (short)local_4) {
          if ((short)local_4 != (short)param_3) {
            return;
          }
          if (param_3._2_2_ < local_4._2_2_) {
            return;
          }
        }
        FUN_004a8020(local_4);
        uVar3 = FUN_004c6f70(local_4);
        local_4._2_2_ = (short)((uint)uVar3 >> 0x10);
        bVar5 = local_4._2_2_ != 0;
        local_4 = uVar3;
      } while (bVar5);
    }
  }
  else {
    iVar4 = 1;
    iVar2 = FUN_004e8e50(param_1);
    if (0 < iVar2) {
      while (cVar1 = FUN_004e8e20(param_1,iVar4,&local_4), cVar1 != '\0') {
        iVar4 = iVar4 + 1;
        uVar3 = FUN_004ea360(local_4);
        FUN_004a8020(uVar3);
        if (iVar2 < iVar4) {
          return;
        }
      }
    }
  }
  return;
}


