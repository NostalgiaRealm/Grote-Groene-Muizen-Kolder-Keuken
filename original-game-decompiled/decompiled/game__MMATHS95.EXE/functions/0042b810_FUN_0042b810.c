
/* ==== FUN_0042b810 @ 0042b810 ==== 
 * signature: undefined __stdcall FUN_0042b810(int param_1, uint * param_2)
 * body: 0042b810-0042b83a
 */

void FUN_0042b810(int param_1,uint *param_2)

{
  uint uVar1;
  
  FUN_0040eb00(*(uint **)(param_1 + 0x12));
  *(uint **)(param_1 + 0x12) = param_2;
  if (0 < *(short *)(param_1 + 0x1e)) {
    uVar1 = FUN_00401360(param_2);
    *(uint *)(param_1 + 0x16) = uVar1;
  }
  return;
}


