
/* ==== FUN_004a1880 @ 004a1880 ==== 
 * signature: undefined __stdcall FUN_004a1880(undefined4 param_1)
 * body: 004a1880-004a18eb
 */

void FUN_004a1880(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*DAT_0051a670 + 0xe +
                *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166))) {
    bVar1 = FUN_00407b20(param_1,0);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_00426ad0(param_1,0xc);
    }
  }
  return;
}


