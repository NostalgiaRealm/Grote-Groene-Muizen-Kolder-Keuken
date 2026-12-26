
/* ==== FUN_12f8_1202 @ 12f8:1202 ==== 
 * signature: undefined __stdcall16far FUN_12f8_1202(void)
 * body: 12f8:1202-12f8:1256;12f8:1258-12f8:125c;12f8:125e-12f8:1284;12f8:1286-12f8:12bb
 */

void __stdcall16far FUN_12f8_1202(long param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    if (DAT_1610_00e8 != 0) {
      FUN_12f8_11d0();
    }
    DAT_1610_00e8 = 0;
    DAT_1610_00ec = 0;
    iVar1 = (int)param_1;
    if (param_1 == -1) {
      uVar2 = (undefined2)((ulong)*param_2 >> 0x10);
      iVar1 = (int)*param_2;
      param_1 = CONCAT22(*(undefined2 *)(iVar1 + 0x22),0xffff);
      iVar1 = *(int *)(iVar1 + 0x20);
    }
    if (param_1._2_2_ == 0 && iVar1 == 0) {
      DAT_1610_00ec = 0;
      return;
    }
    if ((iVar1 == -1) && (param_1._2_2_ == -1)) {
      DAT_1610_00e8 = *(undefined4 *)((int)*param_2 + 0x18);
      DAT_1610_00ec = 1;
      return;
    }
    if ((param_1._2_2_ == 0 && iVar1 == 0) || ((DAT_1610_0021 & 2) != 0)) {
      DAT_1610_00e8 = CONCAT22(param_1._2_2_,iVar1);
    }
    else {
      DAT_1610_00e8 = (*DAT_1610_299c)();
    }
    DAT_1610_00ec = 2;
  }
  return;
}


