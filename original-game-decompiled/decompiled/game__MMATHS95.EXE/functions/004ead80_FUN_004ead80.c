
/* ==== FUN_004ead80 @ 004ead80 ==== 
 * signature: undefined1 __stdcall FUN_004ead80(undefined4 * param_1)
 * body: 004ead80-004ead9a
 */

undefined1 FUN_004ead80(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined1 *)(iVar1 + 0x26);
}


