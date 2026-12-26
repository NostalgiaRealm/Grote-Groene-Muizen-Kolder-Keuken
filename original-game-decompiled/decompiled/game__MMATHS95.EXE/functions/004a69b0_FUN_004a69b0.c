
/* ==== FUN_004a69b0 @ 004a69b0 ==== 
 * signature: undefined2 __stdcall FUN_004a69b0(undefined4 param_1)
 * body: 004a69b0-004a69ca
 */

undefined2 FUN_004a69b0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined2 *)(iVar1 + 0x2e);
}


