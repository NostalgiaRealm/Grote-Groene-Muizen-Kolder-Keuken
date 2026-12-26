
/* ==== FUN_1138_047e @ 1138:047e ==== 
 * signature: undefined __stdcall16far FUN_1138_047e(void)
 * body: 1138:047e-1138:04c7
 */

void __stdcall16far
FUN_1138_047e(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 *param_5)

{
  *(undefined2 *)((int)*param_5 + 2) = param_3;
  *(undefined2 *)((int)*param_5 + 4) = param_4;
  *(undefined2 *)((int)*param_5 + 6) = param_1;
  *(undefined2 *)((int)*param_5 + 8) = param_2;
  FUN_1010_0692(param_5);
  return;
}


