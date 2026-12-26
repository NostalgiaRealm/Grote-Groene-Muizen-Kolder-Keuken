
/* ==== FUN_1078_0fbe @ 1078:0fbe ==== 
 * signature: undefined __stdcall16far FUN_1078_0fbe(void)
 * body: 1078:0fbe-1078:0fe7
 */

void __stdcall16far FUN_1078_0fbe(int param_1,undefined2 param_2)

{
  *(int *)(param_1 + 0x1e) = *(int *)(param_1 + 0x1e) + -1;
  if (*(int *)(param_1 + 0x1e) < 1) {
    FUN_1010_0474(0,*(undefined4 *)(param_1 + 0x12));
  }
  return;
}


