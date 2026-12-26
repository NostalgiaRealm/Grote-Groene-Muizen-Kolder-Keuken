
/* ==== FUN_004b0050 @ 004b0050 ==== 
 * signature: undefined __stdcall FUN_004b0050(ushort param_1)
 * body: 004b0050-004b0078
 */

void FUN_004b0050(ushort param_1)

{
  if (7 < param_1) {
    param_1 = 7;
  }
  FUN_004affc0(*(undefined2 *)(DAT_005124ac + 0x91a + (uint)param_1 * 2));
  return;
}


