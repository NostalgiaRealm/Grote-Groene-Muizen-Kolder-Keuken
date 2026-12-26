
/* ==== FUN_13d8_020e @ 13d8:020e ==== 
 * signature: undefined __stdcall16far FUN_13d8_020e(void)
 * body: 13d8:020e-13d8:0270
 */

void __stdcall16far FUN_13d8_020e(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  if (0 < (int)param_1) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar1 = (int)*(undefined4 *)*DAT_1610_29f0;
    if ((((int)param_1 <= *(int *)(iVar1 + 8)) && (0 < param_1._2_2_)) &&
       (param_1._2_2_ <=
        *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_1 * 0x18 + iVar1 + 8) * 0x166 + 0xe))) {
      iVar1 = FUN_1040_0964(0,(int)param_1,param_1._2_2_);
      if (iVar1 == 0) {
        FUN_1170_01d2(0xc,param_1);
      }
    }
  }
  return;
}


