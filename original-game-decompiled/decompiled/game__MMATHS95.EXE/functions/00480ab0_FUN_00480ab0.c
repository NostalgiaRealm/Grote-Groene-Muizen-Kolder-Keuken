
/* ==== FUN_00480ab0 @ 00480ab0 ==== 
 * signature: undefined __stdcall FUN_00480ab0(int * param_1)
 * body: 00480ab0-00480aed
 */

void FUN_00480ab0(int *param_1)

{
  FUN_00480a70((undefined4 *)(*param_1 + 0x34));
  *(undefined4 *)(*param_1 + 0x34) = DAT_005187a8;
  *(undefined4 *)(DAT_005193e0 + 10) = DAT_005187ac;
  FUN_00401630();
  DAT_005187a8 = 0;
  DAT_005187ac = 0;
  return;
}


