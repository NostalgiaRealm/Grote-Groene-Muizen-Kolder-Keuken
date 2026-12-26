
/* ==== FUN_004441c0 @ 004441c0 ==== 
 * signature: undefined __stdcall FUN_004441c0(uint * param_1)
 * body: 004441c0-00444206
 */

void FUN_004441c0(uint *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = FUN_00442f90();
  if (iVar2 != 0) {
    puVar3 = (uint *)FUN_00410fa0(0xc,1);
    if (puVar3 != (uint *)0x0) {
      puVar1 = (undefined4 *)*puVar3;
      *puVar1 = FUN_00444450;
      puVar1[1] = param_1;
      puVar1[2] = iVar2;
      FUN_004355b0(*(int **)(*param_1 + 4));
      FUN_00443ff0(puVar3,param_1);
    }
  }
  return;
}


