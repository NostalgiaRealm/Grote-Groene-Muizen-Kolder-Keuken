
/* ==== FUN_0041f0e0 @ 0041f0e0 ==== 
 * signature: undefined __stdcall FUN_0041f0e0(int param_1)
 * body: 0041f0e0-0041f114
 */

void FUN_0041f0e0(int param_1)

{
  int iVar1;
  
  if (((param_1 != 0) && (*(uint **)(param_1 + 4) != (uint *)0x0)) &&
     (iVar1 = *(int *)(param_1 + 0x144) + -1, *(int *)(param_1 + 0x144) = iVar1, iVar1 < 1)) {
    *(undefined4 *)(param_1 + 0x144) = 0;
    FUN_00401390(*(uint **)(param_1 + 4));
  }
  return;
}


