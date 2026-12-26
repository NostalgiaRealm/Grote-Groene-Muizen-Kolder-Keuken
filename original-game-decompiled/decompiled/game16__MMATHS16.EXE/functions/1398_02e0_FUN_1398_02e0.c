
/* ==== FUN_1398_02e0 @ 1398:02e0 ==== 
 * signature: undefined __stdcall16far FUN_1398_02e0(void)
 * body: 1398:02e0-1398:033b
 */

int __stdcall16far FUN_1398_02e0(int param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_11c0_005a(param_1,param_2);
  if (iVar1 == 0) {
    if (DAT_1610_0b36 != '\0') {
      FUN_1450_37be(CONCAT22(param_2,param_1 + 0x24));
    }
    iVar1 = FUN_1008_0f16();
    if (iVar1 == -1) {
      iVar1 = FUN_12c0_0ad0();
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


