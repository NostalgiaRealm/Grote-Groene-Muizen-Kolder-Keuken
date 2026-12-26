
/* ==== FUN_00421c40 @ 00421c40 ==== 
 * signature: undefined __stdcall FUN_00421c40(int param_1)
 * body: 00421c40-00421c50
 */

void FUN_00421c40(int param_1)

{
  if (param_1 != 0) {
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xbfff;
  }
  return;
}


