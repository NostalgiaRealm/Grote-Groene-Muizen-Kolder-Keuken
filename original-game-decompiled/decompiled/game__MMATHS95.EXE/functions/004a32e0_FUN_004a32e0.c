
/* ==== FUN_004a32e0 @ 004a32e0 ==== 
 * signature: undefined __stdcall FUN_004a32e0(undefined4 * param_1)
 * body: 004a32e0-004a3324
 */

void FUN_004a32e0(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  puVar1 = (uint *)*param_1;
  if (puVar1 != (uint *)0x0) {
    FUN_00401360(puVar1);
    uVar3 = *puVar1;
    uVar4 = 0x56574349;
    uVar2 = FUN_00410d10(puVar1);
    uVar3 = FUN_00491530(uVar2,uVar4,uVar3);
    DAT_005125be = (undefined2)uVar3;
    FUN_00401390(puVar1);
  }
  return;
}


