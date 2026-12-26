
/* ==== FUN_004ec140 @ 004ec140 ==== 
 * signature: undefined __stdcall FUN_004ec140(int param_1, ushort param_2, undefined1 param_3, int param_4)
 * body: 004ec140-004ec18b
 */

void FUN_004ec140(int param_1,ushort param_2,undefined1 param_3,int param_4)

{
  if (param_1 == 0) {
    *(uint *)(DAT_005125d4 + 0x12d4) = *(uint *)(DAT_005125d4 + 0x12d4) & 0xfffffffb;
    return;
  }
  FUN_004694d0((uint *)(DAT_005125d4 + 0x1490),(char)param_1,param_2,param_3,(ushort)(param_4 == 0))
  ;
  *(uint *)(DAT_005125d4 + 0x12d4) = *(uint *)(DAT_005125d4 + 0x12d4) | 4;
  return;
}


