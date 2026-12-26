
/* ==== FUN_004a5f40 @ 004a5f40 ==== 
 * signature: undefined2 __stdcall FUN_004a5f40(undefined4 param_1)
 * body: 004a5f40-004a5f5a
 */

undefined2 FUN_004a5f40(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_004011d0(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined2 *)(iVar1 + 0x26);
  }
  return uVar2;
}


