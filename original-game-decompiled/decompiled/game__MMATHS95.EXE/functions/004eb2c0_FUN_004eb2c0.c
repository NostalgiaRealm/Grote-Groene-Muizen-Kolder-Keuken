
/* ==== FUN_004eb2c0 @ 004eb2c0 ==== 
 * signature: undefined4 __stdcall FUN_004eb2c0(undefined4 * param_1)
 * body: 004eb2c0-004eb2df
 */

undefined4 FUN_004eb2c0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x31)) & 0xffffff02;
  return CONCAT31((int3)(uVar2 >> 8),(byte)uVar2 >> 1);
}


