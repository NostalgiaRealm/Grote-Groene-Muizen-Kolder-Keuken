
/* ==== FUN_00476c80 @ 00476c80 ==== 
 * signature: undefined __stdcall FUN_00476c80(undefined * param_1, int param_2)
 * body: 00476c80-00476cac
 */

void FUN_00476c80(undefined *param_1,int param_2)

{
  FUN_00401750(param_1);
  if (*(short *)(param_1 + 6) == 0xe000) {
    param_2 = *(int *)(param_1 + 0x6c);
  }
  if (param_2 != 0) {
    FUN_00402530(param_2);
  }
  return;
}


