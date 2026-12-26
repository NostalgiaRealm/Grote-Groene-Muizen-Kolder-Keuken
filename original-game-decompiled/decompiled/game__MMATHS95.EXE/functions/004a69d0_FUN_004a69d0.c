
/* ==== FUN_004a69d0 @ 004a69d0 ==== 
 * signature: undefined4 __stdcall FUN_004a69d0(undefined4 param_1)
 * body: 004a69d0-004a69f9
 */

undefined4 FUN_004a69d0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int **)(iVar1 + 0x10) == (int *)0x0) {
    return 0;
  }
  iVar1 = **(int **)(iVar1 + 0x10);
  return CONCAT22((short)((uint)iVar1 >> 0x10),*(undefined2 *)(iVar1 + 0x5e));
}


