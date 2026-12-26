
/* ==== FUN_004978d0 @ 004978d0 ==== 
 * signature: uint __stdcall FUN_004978d0(int param_1)
 * body: 004978d0-0049790a
 */

uint FUN_004978d0(int param_1)

{
  uint uVar1;
  int local_24;
  ushort local_1e;
  
  uVar1 = FUN_004ff1fb((byte *)(param_1 + 0x26),&local_24);
  if (uVar1 == 0) {
    return (uint)((local_1e & 0x80) == 0);
  }
  return uVar1 & 0xffffff00;
}


