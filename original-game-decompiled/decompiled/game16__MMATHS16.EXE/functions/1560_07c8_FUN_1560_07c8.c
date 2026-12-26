
/* ==== FUN_1560_07c8 @ 1560:07c8 ==== 
 * signature: undefined __stdcall16far FUN_1560_07c8(void)
 * body: 1560:07c8-1560:07f6;1560:07f8-1560:0809
 */

void __stdcall16far FUN_1560_07c8(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  
  FUN_13d0_0052(*param_2);
  lVar1 = FUN_1010_02c0(*param_2);
  if (lVar1 == 0) {
    return;
  }
  FUN_13d0_0eea(param_1,lVar1);
  return;
}


