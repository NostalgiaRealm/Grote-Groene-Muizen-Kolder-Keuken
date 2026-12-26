
/* ==== FUN_0040e080 @ 0040e080 ==== 
 * signature: undefined __stdcall FUN_0040e080(int * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 0040e080-0040e0b8
 */

void FUN_0040e080(int *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5)

{
  *(undefined2 *)(*param_1 + 2) = param_3;
  *(undefined2 *)(*param_1 + 4) = param_2;
  *(undefined2 *)(*param_1 + 6) = param_5;
  *(undefined2 *)(*param_1 + 8) = param_4;
  FUN_00401840(param_1);
  return;
}


