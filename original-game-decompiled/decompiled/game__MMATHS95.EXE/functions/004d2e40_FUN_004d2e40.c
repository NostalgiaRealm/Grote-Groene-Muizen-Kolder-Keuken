
/* ==== FUN_004d2e40 @ 004d2e40 ==== 
 * signature: undefined __stdcall FUN_004d2e40(undefined4 * param_1)
 * body: 004d2e40-004d2e88
 */

void FUN_004d2e40(undefined4 *param_1)

{
  FUN_004398b0(0x54,(short)*(undefined4 *)(*DAT_00510848 + 8) - (short)DAT_00510856);
  FUN_004d57d0(DAT_0051085a);
  DAT_00510856 = *param_1;
  DAT_0051085a = param_1[1];
  DAT_0051085e = param_1[2];
  DAT_00510862 = *(undefined2 *)(param_1 + 3);
  return;
}


