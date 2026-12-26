
/* ==== FUN_004734d0 @ 004734d0 ==== 
 * signature: undefined4 __stdcall FUN_004734d0(int param_1, undefined4 param_2, short * param_3)
 * body: 004734d0-004734ff
 */

undefined4 FUN_004734d0(int param_1,undefined4 param_2,short *param_3)

{
  if (*(short *)(param_1 + 0xa4) == -1) {
    *param_3 = 0;
    return 0;
  }
  *param_3 = *(short *)(param_1 + 0xa4) + 1;
  return 1;
}


