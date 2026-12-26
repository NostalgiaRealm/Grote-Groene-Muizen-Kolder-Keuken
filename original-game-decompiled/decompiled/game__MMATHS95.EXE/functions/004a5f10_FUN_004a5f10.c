
/* ==== FUN_004a5f10 @ 004a5f10 ==== 
 * signature: undefined __stdcall FUN_004a5f10(undefined4 param_1, undefined2 param_2)
 * body: 004a5f10-004a5f3e
 */

void FUN_004a5f10(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(param_1);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x22) = param_2;
    FUN_004421c0(param_1,9);
    FUN_00438540(param_1);
  }
  return;
}


