
/* ==== FUN_00410240 @ 00410240 ==== 
 * signature: int __stdcall FUN_00410240(int param_1)
 * body: 00410240-00410258
 */

int FUN_00410240(int param_1)

{
  if (*(short *)(param_1 + 8) < 0) {
    return **(int **)(param_1 + 4);
  }
  return param_1 + 4;
}


