
/* ==== FUN_004eada0 @ 004eada0 ==== 
 * signature: undefined __stdcall FUN_004eada0(undefined4 * param_1, undefined1 param_2)
 * body: 004eada0-004eadc5
 */

void FUN_004eada0(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x26) = param_2;
    FUN_004e8f40(*param_1,8);
  }
  return;
}


