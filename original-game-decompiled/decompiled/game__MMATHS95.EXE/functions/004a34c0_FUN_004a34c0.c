
/* ==== FUN_004a34c0 @ 004a34c0 ==== 
 * signature: undefined __stdcall FUN_004a34c0(undefined4 * param_1, undefined4 param_2)
 * body: 004a34c0-004a3517
 */

void FUN_004a34c0(undefined4 *param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int local_4;
  
  puVar1 = (uint *)FUN_00412cc0(0);
  iVar2 = FUN_00491460(puVar1,0x56574349,&local_4);
  if (-1 < iVar2) {
    puVar3 = (uint *)FUN_0041adc0(puVar1,1);
    *param_1 = puVar3;
    if (puVar3 != (uint *)0x0) {
      FUN_0042f5c0(puVar3);
      FUN_004ccd30(param_1,param_2);
    }
  }
  FUN_00414330(puVar1);
  return;
}


