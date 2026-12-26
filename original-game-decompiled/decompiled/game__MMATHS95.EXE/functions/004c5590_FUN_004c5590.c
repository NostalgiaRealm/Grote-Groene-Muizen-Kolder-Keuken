
/* ==== FUN_004c5590 @ 004c5590 ==== 
 * signature: undefined __stdcall FUN_004c5590(short * param_1)
 * body: 004c5590-004c55d1
 */

void FUN_004c5590(short *param_1)

{
  if (*(undefined **)(param_1 + 1) != (undefined *)0x0) {
    FUN_00401750(*(undefined **)(param_1 + 1));
    if (*param_1 < 2) {
      FUN_0048ecc0((undefined *)(param_1 + 5));
    }
    else {
      FUN_0044f8a0((undefined *)(param_1 + 5));
    }
  }
  if (*(int *)(param_1 + 3) != 0) {
    FUN_00402530(*(int *)(param_1 + 3));
    FUN_0045d600(*(uint **)(param_1 + 0x3b));
  }
  return;
}


