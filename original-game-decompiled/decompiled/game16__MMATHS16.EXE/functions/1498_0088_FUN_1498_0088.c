
/* ==== FUN_1498_0088 @ 1498:0088 ==== 
 * signature: undefined __stdcall16far FUN_1498_0088(void)
 * body: 1498:0088-1498:00c6
 */

void __stdcall16far FUN_1498_0088(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  
  DAT_1610_283a = param_2;
  iVar1 = FUN_1120_0c94((undefined4 *)&DAT_1610_283a,0x1610);
  if (iVar1 == 0) {
    iVar1 = FUN_14a8_111e(param_1,(undefined4 *)&DAT_1610_283a,0x1610);
    if (iVar1 == 0) {
      return;
    }
    FUN_10b0_0b18(DAT_1610_283a);
  }
  DAT_1610_283a = 0;
  return;
}


