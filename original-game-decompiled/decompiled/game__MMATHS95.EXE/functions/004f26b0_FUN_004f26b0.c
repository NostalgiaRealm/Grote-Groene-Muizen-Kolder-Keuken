
/* ==== FUN_004f26b0 @ 004f26b0 ==== 
 * signature: undefined __stdcall FUN_004f26b0(undefined2 * param_1, int param_2)
 * body: 004f26b0-004f26d2
 */

void FUN_004f26b0(undefined2 *param_1,int param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = CONCAT11((char)*param_1,(char)((ushort)*param_1 >> 8));
    param_1 = param_1 + 1;
  }
  return;
}


