
/* ==== FUN_1398_02a0 @ 1398:02a0 ==== 
 * signature: undefined __stdcall16far FUN_1398_02a0(void)
 * body: 1398:02a0-1398:02df
 */

undefined2 __stdcall16far FUN_1398_02a0(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (DAT_1610_0b36 != '\0') {
    FUN_1450_37be((undefined2 *)param_2 + 0x12);
  }
  iVar1 = FUN_1008_0a78(*param_2,param_1);
  if (iVar1 == -1) {
    uVar2 = FUN_12c0_0ad0();
    return uVar2;
  }
  return 0;
}


