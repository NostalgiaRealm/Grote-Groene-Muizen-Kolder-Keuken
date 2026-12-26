
/* ==== FUN_00438b80 @ 00438b80 ==== 
 * signature: undefined __stdcall FUN_00438b80(undefined2 * param_1, int param_2)
 * body: 00438b80-00438bb7
 */

void FUN_00438b80(undefined2 *param_1,int param_2)

{
  *param_1 = *(undefined2 *)(param_2 + 6);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 8);
  param_1[2] = *(undefined2 *)(param_2 + 10);
  param_1[3] = *(undefined2 *)(param_2 + 0xc);
  param_1[5] = *(undefined2 *)(param_2 + 0x10);
  param_1[4] = *(undefined2 *)(param_2 + 0xe);
  return;
}


