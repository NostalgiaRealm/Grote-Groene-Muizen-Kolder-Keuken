
/* ==== FUN_0050a800 @ 0050a800 ==== 
 * signature: undefined __stdcall FUN_0050a800(int param_1, int * param_2)
 * body: 0050a800-0050a82a
 */

void FUN_0050a800(int param_1,int *param_2)

{
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    FUN_0050a8c0((undefined1 *)param_2,0x38);
    if (*(short *)(param_1 + 4) != 0) {
      *(short *)(param_1 + 4) = *(short *)(param_1 + 4) + -1;
    }
  }
  return;
}


