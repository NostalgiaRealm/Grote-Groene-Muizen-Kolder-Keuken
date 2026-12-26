
/* ==== FUN_00425350 @ 00425350 ==== 
 * signature: int __stdcall FUN_00425350(undefined4 param_1)
 * body: 00425350-004253bb
 */

int FUN_00425350(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*DAT_0051a670 + 0xe +
                *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166))) {
    iVar1 = FUN_004011d0(param_1);
  }
  if (iVar1 != 0) {
    return iVar1 + 0x14;
  }
  return 0;
}


