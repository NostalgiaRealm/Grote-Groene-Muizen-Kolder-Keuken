
/* ==== FUN_004991e0 @ 004991e0 ==== 
 * signature: undefined __stdcall FUN_004991e0(int * param_1)
 * body: 004991e0-0049921c
 */

void FUN_004991e0(int *param_1)

{
  if (*(short *)*param_1 == 0) {
    FUN_004b1ff0(param_1);
    *(undefined1 *)(*param_1 + 6) = 0;
    return;
  }
  if (*(short *)*param_1 != 1) {
    *(undefined1 *)(*param_1 + 6) = 0;
    return;
  }
  FUN_004b0cc0(param_1);
  *(undefined1 *)(*param_1 + 6) = 0;
  return;
}


