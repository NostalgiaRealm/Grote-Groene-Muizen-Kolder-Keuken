
/* ==== FUN_0045df10 @ 0045df10 ==== 
 * signature: undefined __stdcall FUN_0045df10(undefined4 * param_1)
 * body: 0045df10-0045df8c
 */

void FUN_0045df10(undefined4 *param_1)

{
  ushort uVar1;
  
  *(undefined4 *)(DAT_00512fec + 0x30) = *param_1;
  *(undefined4 *)(DAT_005193e0 + 0x36) = *(undefined4 *)(DAT_00512fec + 0x30);
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    FUN_0048e2d0((short *)(DAT_005193e0 + 0x38),(short *)(DAT_005193e0 + 0x36));
  }
  FUN_0041cb30(*(short *)((int)param_1 + 6),*(short *)(param_1 + 1));
  uVar1 = *(ushort *)(param_1 + 2);
  if (-1 < (short)uVar1) {
    FUN_00408000(uVar1);
    FUN_0041d1b0((byte *)((int)param_1 + 10));
    return;
  }
  FUN_00408000(uVar1 & 0x7fff);
  FUN_0044bba0(*(uint **)((int)param_1 + 10));
  return;
}


