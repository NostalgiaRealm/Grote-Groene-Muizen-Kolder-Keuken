
/* ==== FUN_00416160 @ 00416160 ==== 
 * signature: int __stdcall FUN_00416160(undefined4 * param_1, undefined4 param_2)
 * body: 00416160-004161c1
 */

int FUN_00416160(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(short *)(*(int *)*param_1 + 8 + (short)param_2 * 0x18) * 0x166 + *DAT_0051a670;
  if ((0xffff < param_2) && (param_2._2_2_ <= *(short *)(iVar1 + 0xe))) {
    return *(short *)(**(int **)(iVar1 + -0x14a) + 0x1c + param_2._2_2_ * 2) * 0x40 +
           *(int *)(iVar1 + -0x152);
  }
  return 0;
}


