
/* ==== FUN_00509980 @ 00509980 ==== 
 * signature: undefined __stdcall FUN_00509980(int param_1)
 * body: 00509980-005099f8
 */

void FUN_00509980(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((*(short *)(param_1 + 0x14b4) == 2) || (*(short *)(param_1 + 0x14ae) == 0)) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x14b0);
  }
  if (uVar1 == 0) {
    uVar1 = ((uint)*(ushort *)(param_1 + 0x26) * (uint)*(ushort *)(param_1 + 0x14ae) *
            *(int *)(param_1 + 0x1e)) / 1000;
  }
  if (0xffdc < uVar1) {
    uVar1 = 0xffdc;
  }
  if (uVar1 < 0x200) {
    uVar1 = 0;
  }
  uVar1 = uVar1 & 0xfffffc00;
  if (uVar1 < 0x400) {
    uVar1 = 0x400;
  }
  *(uint *)(param_1 + 0x1582) = uVar1;
  return;
}


