
/* ==== FUN_0041d8f0 @ 0041d8f0 ==== 
 * signature: undefined __stdcall FUN_0041d8f0(int * param_1)
 * body: 0041d8f0-0041d924
 */

void FUN_0041d8f0(int *param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_0041bb70(param_1,*(int *)(param_1[3] + 0x14));
  if (puVar1 != (uint *)0x0) {
    FUN_0041bfe0((int *)*puVar1,*(short *)(*param_1 + 2));
    FUN_00401390(puVar1);
  }
  return;
}


