
/* ==== FUN_13c0_25b4 @ 13c0:25b4 ==== 
 * signature: undefined __stdcall16far FUN_13c0_25b4(void)
 * body: 13c0:25b4-13c0:25f6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_13c0_25b4(undefined4 *param_1,undefined2 param_2)

{
  FUN_13c0_08e8(param_1,param_2);
  if ((*(char *)((int)*param_1 + 6) != '\0') &&
     (DAT_1610_0b04 = DAT_1610_0b04 + -1, DAT_1610_0b04 == 0)) {
    FUN_1070_0000(_DAT_1610_0b06,0x10006);
    FUN_1018_0e38();
  }
  return;
}


