
/* ==== FUN_004ac930 @ 004ac930 ==== 
 * signature: undefined4 __stdcall FUN_004ac930(short param_1, short * param_2)
 * body: 004ac930-004ac976
 */

undefined4 FUN_004ac930(short param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  uint3 uVar3;
  
  iVar2 = FUN_00421830(param_1);
  sVar1 = (short)iVar2;
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if (((int)sVar1 < *(short *)(DAT_005125f0 + 0x26) + 1) &&
     (*(short *)(**(int **)(DAT_005125f0 + 0x28) + -4 + sVar1 * 4) == param_1)) {
    if (param_2 != (short *)0x0) {
      *param_2 = sVar1;
    }
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}


