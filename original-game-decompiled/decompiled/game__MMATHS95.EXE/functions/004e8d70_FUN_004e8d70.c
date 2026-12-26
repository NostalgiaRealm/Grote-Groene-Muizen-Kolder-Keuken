
/* ==== FUN_004e8d70 @ 004e8d70 ==== 
 * signature: int __stdcall FUN_004e8d70(undefined4 param_1, int * param_2)
 * body: 004e8d70-004e8d86
 */

int FUN_004e8d70(undefined4 param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
    return 0;
  }
  return *(short *)(*param_2 + 0x12) + 1;
}


