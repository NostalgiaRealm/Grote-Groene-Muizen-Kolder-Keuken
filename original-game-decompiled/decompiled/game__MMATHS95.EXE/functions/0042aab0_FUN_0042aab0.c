
/* ==== FUN_0042aab0 @ 0042aab0 ==== 
 * signature: uint __stdcall FUN_0042aab0(undefined4 * param_1)
 * body: 0042aab0-0042aadc
 */

uint FUN_0042aab0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 3) = 0;
  *param_1 = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[1] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[2] = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  return (uint)param_1 & 0xffff0000;
}


