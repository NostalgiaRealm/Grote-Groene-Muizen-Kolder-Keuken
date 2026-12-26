
/* ==== FUN_004a4d00 @ 004a4d00 ==== 
 * signature: undefined __stdcall FUN_004a4d00(int * param_1)
 * body: 004a4d00-004a4d45
 */

void FUN_004a4d00(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  FUN_004a4bd0(param_1,(short)param_1[1],*(int *)(*param_1 + 4));
  puVar1 = *(uint **)(*param_1 + 0x3c);
  if (puVar1 != (uint *)0x0) {
    FUN_00401360(puVar1);
    uVar4 = *puVar1;
    uVar3 = 0x4f4c4544;
    uVar2 = FUN_00410d10(puVar1);
    FUN_00491530(uVar2,uVar3,uVar4);
    FUN_00401390(puVar1);
  }
  return;
}


