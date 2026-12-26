
/* ==== FUN_004445c0 @ 004445c0 ==== 
 * signature: undefined __stdcall FUN_004445c0(int param_1)
 * body: 004445c0-004445d0
 */

void FUN_004445c0(int param_1)

{
  if (param_1 != 0) {
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0x7fff;
  }
  return;
}


