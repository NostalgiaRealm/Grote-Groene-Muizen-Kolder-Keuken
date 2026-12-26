
/* ==== FUN_004cf8a0 @ 004cf8a0 ==== 
 * signature: undefined4 __stdcall FUN_004cf8a0(int param_1)
 * body: 004cf8a0-004cf8d7
 */

undefined4 FUN_004cf8a0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int **)(DAT_005125d4 + 0x16da) != (int *)0x0) {
    iVar1 = **(int **)(DAT_005125d4 + 0x16da);
    iVar1 = ((int)*(short *)(iVar1 + 0x3c) - (int)*(short *)(iVar1 + 0x22)) +
            (int)*(short *)(iVar1 + 0x20);
  }
  return CONCAT31((int3)((uint)(param_1 + iVar1) >> 8),param_1 + iVar1 < 0x7fbd);
}


