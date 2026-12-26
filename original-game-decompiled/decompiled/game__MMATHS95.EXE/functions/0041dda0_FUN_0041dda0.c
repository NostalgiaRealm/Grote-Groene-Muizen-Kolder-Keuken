
/* ==== FUN_0041dda0 @ 0041dda0 ==== 
 * signature: undefined __stdcall FUN_0041dda0(int * param_1)
 * body: 0041dda0-0041ddd1
 */

void FUN_0041dda0(int *param_1)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = param_1[3];
  puVar2 = FUN_0041bb70(param_1,*(int *)(iVar1 + 0x14));
  if (puVar2 != (uint *)0x0) {
    FUN_0041c2b0(*puVar2,iVar1,param_1);
    FUN_00401390(puVar2);
  }
  return;
}


