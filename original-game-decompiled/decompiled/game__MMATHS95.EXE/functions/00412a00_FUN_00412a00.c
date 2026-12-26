
/* ==== FUN_00412a00 @ 00412a00 ==== 
 * signature: undefined __stdcall FUN_00412a00(int param_1)
 * body: 00412a00-00412a20
 */

void FUN_00412a00(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x1e) + -1;
  *(short *)(param_1 + 0x1e) = sVar1;
  if (sVar1 < 1) {
    FUN_00401390(*(uint **)(param_1 + 0x12));
  }
  return;
}


