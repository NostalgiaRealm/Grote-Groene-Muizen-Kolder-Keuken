
/* ==== FUN_004c0f70 @ 004c0f70 ==== 
 * signature: undefined __stdcall FUN_004c0f70(int param_1, undefined4 * param_2)
 * body: 004c0f70-004c0fe1
 */

void FUN_004c0f70(int param_1,undefined4 *param_2)

{
  int iVar1;
  short sVar2;
  int aiStackY_20018 [32761];
  int local_18 [6];
  
  iVar1 = *(int *)(param_1 + 4);
  if (0 < iVar1) {
    sVar2 = 0;
    FUN_00421df0(param_1,10,local_18,0);
    while (local_18[0] != 0) {
      sVar2 = sVar2 + 1;
      DAT_005125be = FUN_004c1040(param_2,local_18[0],iVar1);
      local_18[0] = local_18[sVar2];
    }
    DAT_005125be = FUN_004c1040(param_2,0x5448554d,iVar1);
    DAT_005125be = FUN_00496060((int)param_2,iVar1);
  }
  return;
}


