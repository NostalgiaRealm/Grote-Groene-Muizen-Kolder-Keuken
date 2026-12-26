
/* ==== FUN_00490000 @ 00490000 ==== 
 * signature: undefined __stdcall FUN_00490000(undefined4 param_1, int param_2)
 * body: 00490000-00490033
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00490000(undefined4 param_1,int param_2)

{
  if (*(short *)(param_2 + 2) != -1) {
    _DAT_0050f2d8 =
         _DAT_0050f2d8 +
         *(byte *)((uint)*(ushort *)(DAT_00519524 + 0x1b6) + *(int *)(DAT_00519524 + 0x1b0) +
                  (int)*(short *)(param_2 + 2)) + 1;
  }
  return;
}


