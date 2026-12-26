
/* ==== FUN_1560_0700 @ 1560:0700 ==== 
 * signature: undefined __stdcall16far FUN_1560_0700(void)
 * body: 1560:0700-1560:072e;1560:0730-1560:0747
 */

void __stdcall16far FUN_1560_0700(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  
  FUN_13d0_0052(*param_2);
  lVar1 = FUN_1010_02c0(*param_2);
  if (lVar1 == 0) {
    return;
  }
  FUN_13d0_0dfe(param_1,lVar1);
  FUN_1560_06b0();
  return;
}


