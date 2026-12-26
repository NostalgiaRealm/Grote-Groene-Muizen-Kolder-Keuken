
/* ==== FUN_004eb330 @ 004eb330 ==== 
 * signature: undefined4 __stdcall FUN_004eb330(undefined4 * param_1)
 * body: 004eb330-004eb352
 */

undefined4 FUN_004eb330(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x31)) & 0xffffff04;
  return CONCAT31((int3)(uVar2 >> 8),(char)uVar2 == '\0');
}


