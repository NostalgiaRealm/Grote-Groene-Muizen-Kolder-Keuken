
/* ==== FUN_0049b860 @ 0049b860 ==== 
 * signature: undefined __stdcall FUN_0049b860(int param_1)
 * body: 0049b860-0049b8ad
 */

void FUN_0049b860(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x1a);
  if (0x3f < (short)uVar1) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return;
  }
  *(uint *)(param_1 + 0x1c) =
       (uint)((*(uint *)(((short)(uVar1 & 0xffe7) >> 3) + 0x145c + DAT_005125d4) &
              1 << ((byte)uVar1 & 0x1f)) != 0);
  return;
}


