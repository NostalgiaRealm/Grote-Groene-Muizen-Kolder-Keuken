
/* ==== FUN_004eb240 @ 004eb240 ==== 
 * signature: undefined __stdcall FUN_004eb240(undefined4 * param_1, undefined1 param_2)
 * body: 004eb240-004eb265
 */

void FUN_004eb240(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x30) = param_2;
    FUN_004e8f40(*param_1,8);
  }
  return;
}


