
/* ==== FUN_00437f90 @ 00437f90 ==== 
 * signature: uint * __stdcall FUN_00437f90(undefined4 param_1)
 * body: 00437f90-00437ff7
 */

uint * FUN_00437f90(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  short sVar3;
  
  puVar1 = (uint *)FUN_00410fa0(0x4c,1);
  if (DAT_0051bc2c != 0) {
    return (uint *)0x0;
  }
  sVar3 = 0;
  *(undefined4 *)*puVar1 = 0;
  *(undefined4 *)(*puVar1 + 4) = 0;
  *(undefined4 *)(*puVar1 + 8) = 5;
  *(undefined4 *)(*puVar1 + 0x14) = param_1;
  FUN_00437920((int *)puVar1,0xffffffff,0xffffffff);
  do {
    iVar2 = (int)sVar3;
    sVar3 = sVar3 + 1;
    FUN_004380c0(puVar1,iVar2,-1,-1);
  } while (sVar3 < 5);
  *(undefined1 *)(*puVar1 + 0x18) = 1;
  return puVar1;
}


