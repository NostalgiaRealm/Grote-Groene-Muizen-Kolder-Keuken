
/* ==== FUN_0041de40 @ 0041de40 ==== 
 * signature: undefined __stdcall FUN_0041de40(int * param_1)
 * body: 0041de40-0041deb3
 */

void FUN_0041de40(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint local_8;
  int local_4;
  
  puVar2 = FUN_0041bb70(param_1,*(int *)(param_1[3] + 0x14));
  if (puVar2 != (uint *)0x0) {
    uVar1 = *puVar2;
    FUN_00403af0('\0',uVar1,(uint *)(uVar1 + 0x12f4),(uint *)(uVar1 + 0x12fc),&local_8);
    if ((local_8 != 0) || (param_1[7] = 0, local_4 != 0)) {
      param_1[7] = 1;
    }
    FUN_00401390(puVar2);
    return;
  }
  param_1[7] = 0;
  return;
}


