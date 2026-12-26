
/* ==== FUN_1190_0c56 @ 1190:0c56 ==== 
 * signature: undefined __stdcall16far FUN_1190_0c56(void)
 * body: 1190:0c56-1190:0cbd
 */

void __stdcall16far FUN_1190_0c56(int param_1,undefined2 param_2)

{
  undefined4 local_6;
  
  local_6 = CONCAT22(param_2,param_1);
  FUN_1170_023c(0xcc0020,*(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1a),
                *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c),
                *(int *)(param_1 + 0x1e) - *(int *)(param_1 + 0x1a),*(undefined2 *)(param_1 + 0x1c),
                *(undefined2 *)(param_1 + 0x1a),param_1,param_2);
  FUN_1190_0a6e(local_6);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  return;
}


