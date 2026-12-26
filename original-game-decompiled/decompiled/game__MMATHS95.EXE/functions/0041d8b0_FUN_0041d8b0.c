
/* ==== FUN_0041d8b0 @ 0041d8b0 ==== 
 * signature: undefined __stdcall FUN_0041d8b0(int * param_1)
 * body: 0041d8b0-0041d8e1
 */

void FUN_0041d8b0(int *param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = param_1[3];
  puVar2 = FUN_0041bb70(param_1,*(int *)(iVar1 + 0x14));
  if (puVar2 != (uint *)0x0) {
    FUN_0041bcf0((int)param_1,*puVar2,iVar1);
    FUN_00401390(puVar2);
  }
  return;
}


