
/* ==== FUN_004c4960 @ 004c4960 ==== 
 * signature: undefined __stdcall FUN_004c4960(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004c4960-004c4aaa
 */

void FUN_004c4960(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 local_4;
  
  bVar1 = false;
  if (param_1 != (int *)0x0) {
    local_4._0_2_ = (short)param_2;
    uVar2 = (short)local_4;
    local_4 = CONCAT22(param_2._2_2_ + -1,(short)local_4);
    uVar3 = FUN_004c6f70(local_4);
    local_4._2_2_ = (short)((uint)uVar3 >> 0x10);
    while (local_4._2_2_ != 0) {
      local_4._0_2_ = (short)uVar3;
      if (((short)param_3 <= (short)local_4) &&
         (((short)local_4 != (short)param_3 ||
          (local_4._2_2_ = (short)((uint)uVar3 >> 0x10), param_3._2_2_ < local_4._2_2_)))) break;
      iVar4 = FUN_00423d80(uVar3,'\x01');
      if (iVar4 != 0) {
        bVar1 = true;
        break;
      }
      uVar3 = FUN_004c6f70(uVar3);
      local_4._2_2_ = (short)((uint)uVar3 >> 0x10);
    }
    if (bVar1) {
      puVar5 = *(uint **)(*param_1 + 4);
      if (puVar5 == (uint *)0x0) {
        puVar5 = (uint *)FUN_0043ac00(1);
        if (puVar5 == (uint *)0x0) {
          return;
        }
        FUN_00432a50(param_1,puVar5,0);
      }
      FUN_004293f0(param_1);
      local_4 = CONCAT22(param_2._2_2_ + -1,uVar2);
      uVar3 = FUN_004c6f70(local_4);
      local_4._2_2_ = (short)((uint)uVar3 >> 0x10);
      while (local_4._2_2_ != 0) {
        local_4._0_2_ = (short)uVar3;
        if (((short)param_3 <= (short)local_4) &&
           (((short)param_3 != (short)local_4 ||
            (local_4._2_2_ = (short)((uint)uVar3 >> 0x10), param_3._2_2_ < local_4._2_2_)))) break;
        FUN_004c4c00(puVar5,uVar3);
        uVar3 = FUN_004c6f70(uVar3);
        local_4._2_2_ = (short)((uint)uVar3 >> 0x10);
      }
      if (*(int *)(*puVar5 + 8) == 0) {
        FUN_0040eb00(puVar5);
        FUN_00432a50(param_1,(uint *)0x0,0);
      }
      FUN_00432aa0(param_1);
    }
  }
  return;
}


