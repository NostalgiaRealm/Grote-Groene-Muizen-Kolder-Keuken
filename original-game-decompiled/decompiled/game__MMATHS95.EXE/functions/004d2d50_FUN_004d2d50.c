
/* ==== FUN_004d2d50 @ 004d2d50 ==== 
 * signature: undefined __stdcall FUN_004d2d50(undefined4 * param_1)
 * body: 004d2d50-004d2d9a
 */

void FUN_004d2d50(undefined4 *param_1)

{
  *param_1 = DAT_00510856;
  param_1[1] = DAT_0051085a;
  param_1[2] = DAT_0051085e;
  *(undefined2 *)(param_1 + 3) = DAT_00510862;
  DAT_00510856 = *(undefined4 *)(*DAT_00510848 + 8);
  DAT_0051085a = 0;
  DAT_00510862 = CONCAT11(DAT_00510862._1_1_,1);
  DAT_0051085e = 0;
  return;
}


