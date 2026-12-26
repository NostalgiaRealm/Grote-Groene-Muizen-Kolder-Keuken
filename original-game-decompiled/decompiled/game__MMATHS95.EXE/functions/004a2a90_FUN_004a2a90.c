
/* ==== FUN_004a2a90 @ 004a2a90 ==== 
 * signature: undefined4 __stdcall FUN_004a2a90(undefined4 param_1, short param_2)
 * body: 004a2a90-004a2b73
 */

undefined4 FUN_004a2a90(undefined4 param_1,short param_2)

{
  short sVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  int iVar4;
  short sVar5;
  short *psVar6;
  short sVar7;
  short local_8;
  undefined4 local_4;
  
  sVar7 = param_1._2_2_ + 1;
  iVar4 = *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166 + *DAT_0051a670;
  sVar1 = *(short *)(iVar4 + 0xe);
  if (sVar7 < 1) {
    sVar7 = 1;
  }
  local_8 = sVar1;
  if (param_2 < sVar1) {
    local_8 = param_2;
  }
  psVar6 = (short *)(**(int **)(iVar4 + -0x14a) + 0x1c + sVar7 * 2);
  sVar5 = sVar7;
  while( true ) {
    if (local_8 < sVar5) {
      if (sVar7 <= sVar1) {
        sVar7 = sVar1 + 1;
      }
      if (param_2 < sVar7) {
        local_4 = FUN_00401030((short)param_1);
      }
      else {
        local_4 = FUN_00401000((short)param_1,sVar7);
      }
      return local_4;
    }
    uVar3 = FUN_00401000((short)param_1,sVar5);
    if (*psVar6 == 0) break;
    bVar2 = FUN_00407b20(uVar3,0);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      return uVar3;
    }
    sVar5 = sVar5 + 1;
    psVar6 = psVar6 + 1;
  }
  return uVar3;
}


