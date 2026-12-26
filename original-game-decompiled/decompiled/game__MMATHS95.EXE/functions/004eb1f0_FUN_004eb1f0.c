
/* ==== FUN_004eb1f0 @ 004eb1f0 ==== 
 * signature: undefined __stdcall FUN_004eb1f0(undefined4 * param_1, undefined2 param_2)
 * body: 004eb1f0-004eb216
 */

void FUN_004eb1f0(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x24) = param_2;
    FUN_004e8f40(*param_1,8);
  }
  return;
}


