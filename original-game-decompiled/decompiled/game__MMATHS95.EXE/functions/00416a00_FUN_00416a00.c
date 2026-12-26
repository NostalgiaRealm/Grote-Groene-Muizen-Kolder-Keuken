
/* ==== FUN_00416a00 @ 00416a00 ==== 
 * signature: undefined __stdcall FUN_00416a00(ushort param_1)
 * body: 00416a00-00416a2e
 */

void FUN_00416a00(ushort param_1)

{
  if (*(byte *)(DAT_00512fec + 0x46) != param_1) {
    *(char *)(DAT_00512fec + 0x46) = (char)param_1;
    *(undefined4 *)(DAT_005193e0 + 0x10e) = 1;
  }
  return;
}


