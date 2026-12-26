
/* ==== FUN_00401110 @ 00401110 ==== 
 * signature: int __stdcall FUN_00401110(undefined4 param_1)
 * body: 00401110-0040118a
 */

int FUN_00401110(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
     (0xffff < param_1)) {
    iVar1 = *(int *)*DAT_005125f0 + (short)param_1 * 0x18;
    iVar2 = *(short *)(iVar1 + 8) * 0x166 + *DAT_0051a670;
    if (param_1._2_2_ <= *(short *)(iVar2 + 0xe)) {
      if (iVar1 == 4) {
        return 0;
      }
      return *(short *)(**(int **)(iVar2 + -0x14a) + 0x1c + param_1._2_2_ * 2) * 0x40 +
             *(int *)(iVar2 + -0x152);
    }
  }
  return 0;
}


