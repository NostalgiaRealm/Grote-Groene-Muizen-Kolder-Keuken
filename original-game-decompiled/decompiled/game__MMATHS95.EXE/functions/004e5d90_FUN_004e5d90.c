
/* ==== FUN_004e5d90 @ 004e5d90 ==== 
 * signature: undefined4 __stdcall FUN_004e5d90(int * param_1, undefined4 * param_2)
 * body: 004e5d90-004e5daf
 */

undefined4 FUN_004e5d90(int *param_1,undefined4 *param_2)

{
  *param_2 = CONCAT22(*(undefined2 *)(*param_1 + 8),*(undefined2 *)(*param_1 + 10));
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}


