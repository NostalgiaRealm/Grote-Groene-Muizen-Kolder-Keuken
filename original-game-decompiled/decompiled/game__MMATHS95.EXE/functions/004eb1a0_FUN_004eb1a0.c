
/* ==== FUN_004eb1a0 @ 004eb1a0 ==== 
 * signature: undefined __stdcall FUN_004eb1a0(undefined4 * param_1, undefined1 param_2)
 * body: 004eb1a0-004eb1c5
 */

void FUN_004eb1a0(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x19) = param_2;
    FUN_004e8f40(*param_1,8);
  }
  return;
}


