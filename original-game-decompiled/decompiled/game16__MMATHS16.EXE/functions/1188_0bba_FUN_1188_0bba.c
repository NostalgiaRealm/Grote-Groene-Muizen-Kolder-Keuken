
/* ==== FUN_1188_0bba @ 1188:0bba ==== 
 * signature: undefined __stdcall16far FUN_1188_0bba(void)
 * body: 1188:0bba-1188:0bfa
 */

void __stdcall16far FUN_1188_0bba(undefined4 *param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 3) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[2] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  return;
}


