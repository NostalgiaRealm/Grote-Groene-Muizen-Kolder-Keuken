
/* ==== FUN_004ead50 @ 004ead50 ==== 
 * signature: undefined __stdcall FUN_004ead50(undefined4 * param_1, undefined2 param_2)
 * body: 004ead50-004ead76
 */

void FUN_004ead50(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x22) = param_2;
    FUN_004e8f40(*param_1,8);
  }
  return;
}


