
/* ==== FUN_00437920 @ 00437920 ==== 
 * signature: undefined __stdcall FUN_00437920(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00437920-00437938
 */

void FUN_00437920(int *param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(*param_1 + 0xc) = param_2;
  *(undefined4 *)(*param_1 + 0x10) = param_3;
  return;
}


