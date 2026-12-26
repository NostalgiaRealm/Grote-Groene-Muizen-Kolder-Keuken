
/* ==== FUN_00444a30 @ 00444a30 ==== 
 * signature: undefined __stdcall FUN_00444a30(int param_1, int param_2, int param_3)
 * body: 00444a30-00444a56
 */

void FUN_00444a30(int param_1,int param_2,int param_3)

{
  for (; (param_2 < param_3 &&
         ((*(char *)(param_1 + param_2) == ' ' || (*(char *)(param_1 + param_2) == '\t'))));
      param_2 = param_2 + 1) {
  }
  return;
}


