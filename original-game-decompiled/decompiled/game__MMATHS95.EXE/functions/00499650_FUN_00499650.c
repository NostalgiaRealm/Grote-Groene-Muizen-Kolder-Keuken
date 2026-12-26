
/* ==== FUN_00499650 @ 00499650 ==== 
 * signature: undefined __stdcall FUN_00499650(int * param_1)
 * body: 00499650-0049967e
 */

void FUN_00499650(int *param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_0041bb70(param_1,*(int *)(param_1[3] + 0x14));
  if (puVar1 != (uint *)0x0) {
    FUN_00499520((int *)puVar1,(int)param_1,0);
    FUN_00401390(puVar1);
  }
  return;
}


