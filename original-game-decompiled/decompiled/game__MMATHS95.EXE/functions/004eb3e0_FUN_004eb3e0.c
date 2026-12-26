
/* ==== FUN_004eb3e0 @ 004eb3e0 ==== 
 * signature: uint __stdcall FUN_004eb3e0(undefined4 * param_1)
 * body: 004eb3e0-004eb3fc
 */

uint FUN_004eb3e0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x31)) & 0xffffff01;
}


