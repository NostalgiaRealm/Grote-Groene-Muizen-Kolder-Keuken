
/* ==== FUN_004ec590 @ 004ec590 ==== 
 * signature: undefined4 __stdcall FUN_004ec590(undefined1 * param_1)
 * body: 004ec590-004ec5eb
 */

undefined4 FUN_004ec590(undefined1 *param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  
  param_1[1] = 0;
  *param_1 = 0;
  uVar2 = FUN_00421830(*(short *)(DAT_005125d4 + 0x16f4));
  sVar1 = (short)uVar2;
  if ((sVar1 <= *(short *)(DAT_005125f0 + 0x26)) &&
     (*(short *)(**(int **)(DAT_005125f0 + 0x28) + -4 + sVar1 * 4) ==
      *(short *)(DAT_005125d4 + 0x16f4))) {
    uVar3 = FUN_00438580(sVar1,param_1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}


