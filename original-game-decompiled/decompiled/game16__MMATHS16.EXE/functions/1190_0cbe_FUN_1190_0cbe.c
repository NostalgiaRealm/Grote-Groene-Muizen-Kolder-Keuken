
/* ==== FUN_1190_0cbe @ 1190:0cbe ==== 
 * signature: undefined __stdcall16far FUN_1190_0cbe(void)
 * body: 1190:0cbe-1190:0cf1
 */

void __stdcall16far FUN_1190_0cbe(int param_1,undefined2 param_2)

{
  int iVar1;
  
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 1;
  iVar1 = *(int *)(param_1 + 0x26);
  *(int *)(param_1 + 0x54) = iVar1;
  if (iVar1 < 1) {
    *(undefined2 *)(param_1 + 0x54) = 1;
  }
  return;
}


