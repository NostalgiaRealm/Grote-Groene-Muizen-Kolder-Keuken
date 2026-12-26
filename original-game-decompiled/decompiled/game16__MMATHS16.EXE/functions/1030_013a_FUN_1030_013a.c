
/* ==== FUN_1030_013a @ 1030:013a ==== 
 * signature: undefined __stdcall16far FUN_1030_013a(void)
 * body: 1030:013a-1030:017e
 */

void __stdcall16far FUN_1030_013a(int param_1)

{
  long lVar1;
  
  lVar1 = FUN_1030_0570(param_1);
  if ((lVar1 == 0) || (*(int *)((int)DAT_1610_29f0 + 0x3a2) != 3)) {
    if (*(int *)((int)DAT_1610_29f8 + 0x16f4) != param_1) {
      return;
    }
    FUN_1030_0352();
  }
  return;
}


