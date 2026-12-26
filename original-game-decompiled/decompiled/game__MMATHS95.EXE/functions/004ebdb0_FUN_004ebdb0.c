
/* ==== FUN_004ebdb0 @ 004ebdb0 ==== 
 * signature: undefined __stdcall FUN_004ebdb0(int param_1, int param_2)
 * body: 004ebdb0-004ebe04
 */

void FUN_004ebdb0(int param_1,int param_2)

{
  if ((*(int *)(DAT_005125f0 + 0x82) <= param_1) &&
     (*(short *)(DAT_005125f0 + 0x80) != *(short *)(DAT_005125d4 + 0x16f4))) {
    *(int *)(DAT_005125f0 + 0x82) = param_2 + param_1;
    *(undefined2 *)(DAT_005125f0 + 0x80) = *(undefined2 *)(DAT_005125d4 + 0x16f4);
  }
  return;
}


