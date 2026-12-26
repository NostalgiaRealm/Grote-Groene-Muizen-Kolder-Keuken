
/* ==== FUN_1000a1b0 @ 1000a1b0 ==== 
 * signature: undefined __cdecl FUN_1000a1b0(byte * param_1, int param_2, int param_3)
 * body: 1000a1b0-1000a1d2
 */

void __cdecl FUN_1000a1b0(byte *param_1,int param_2,int param_3)

{
  do {
    *param_1 = *(byte *)(param_3 + (uint)*param_1);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}


