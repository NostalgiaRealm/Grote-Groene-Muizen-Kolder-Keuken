
/* ==== FUN_0048ac20 @ 0048ac20 ==== 
 * signature: undefined __stdcall FUN_0048ac20(undefined2 param_1, undefined4 * param_2)
 * body: 0048ac20-0048ac72
 */

void FUN_0048ac20(undefined2 param_1,undefined4 *param_2)

{
  undefined1 local_8 [4];
  undefined2 local_4 [2];
  
  local_8 = (undefined1  [4])*param_2;
  local_4[0] = *(undefined2 *)(param_2 + 1);
  FUN_0048a950(param_1,6);
  FUN_0048aad0(2,(undefined4 *)local_8);
  FUN_0048aad0(2,(undefined4 *)(local_8 + 2));
  FUN_0048aad0(2,(undefined4 *)local_4);
  FUN_0048a9e0();
  return;
}


