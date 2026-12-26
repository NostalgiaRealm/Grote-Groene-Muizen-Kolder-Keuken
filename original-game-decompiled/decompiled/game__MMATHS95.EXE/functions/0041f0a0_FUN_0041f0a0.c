
/* ==== FUN_0041f0a0 @ 0041f0a0 ==== 
 * signature: undefined __stdcall FUN_0041f0a0(int * param_1)
 * body: 0041f0a0-0041f0d7
 */

void FUN_0041f0a0(int *param_1)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && ((uint *)param_1[1] != (uint *)0x0)) {
    iVar1 = param_1[0x51];
    param_1[0x51] = iVar1 + 1;
    if (iVar1 + 1 == 1) {
      FUN_00401360((uint *)param_1[1]);
    }
    *param_1 = *(int *)param_1[1] + 0x40;
  }
  return;
}


