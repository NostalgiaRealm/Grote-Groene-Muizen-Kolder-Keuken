
/* ==== FUN_004cb5b0 @ 004cb5b0 ==== 
 * signature: undefined __stdcall FUN_004cb5b0(undefined2 param_1, int param_2, short param_3)
 * body: 004cb5b0-004cb60e
 */

void FUN_004cb5b0(undefined2 param_1,int param_2,short param_3)

{
  short sVar1;
  
  sVar1 = FUN_00422450(param_1);
  if (0 < param_3) {
    FUN_004cb4f0(sVar1,0);
  }
  FUN_004aff20(sVar1 - 1,param_2 * 0x11,param_3 * 0x101);
  *(undefined1 *)(*DAT_005125a0 + -2 + sVar1 * 4) = 1;
  FUN_0043ebb0(0);
  return;
}


