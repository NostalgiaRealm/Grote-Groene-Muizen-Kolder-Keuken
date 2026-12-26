
/* ==== FUN_004902d0 @ 004902d0 ==== 
 * signature: undefined __stdcall FUN_004902d0(undefined4 * param_1, char param_2)
 * body: 004902d0-004902f6
 */

void FUN_004902d0(undefined4 *param_1,char param_2)

{
  *param_1 = 0;
  param_1[1] = 0x80000000;
  *(undefined2 *)(param_1 + 2) = 0x7fff;
  if (param_2 != '\0') {
    *(undefined2 *)(param_1 + 2) = 0xffff;
  }
  return;
}


