
/* ==== FUN_1408_09f6 @ 1408:09f6 ==== 
 * signature: undefined __stdcall16far FUN_1408_09f6(void)
 * body: 1408:09f6-1408:0a32
 */

void __stdcall16far FUN_1408_09f6(int param_1,undefined2 param_2)

{
  *(undefined4 *)*(undefined2 *)(param_1 + 10) = 0x584d4544;
  *(undefined4 *)((int)*(undefined4 *)(param_1 + 10) + 4) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


