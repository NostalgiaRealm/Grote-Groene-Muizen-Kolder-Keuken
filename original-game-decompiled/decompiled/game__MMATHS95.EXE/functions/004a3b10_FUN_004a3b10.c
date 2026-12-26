
/* ==== FUN_004a3b10 @ 004a3b10 ==== 
 * signature: undefined4 __stdcall FUN_004a3b10(undefined4 param_1, int * param_2)
 * body: 004a3b10-004a3b41
 */

undefined4 FUN_004a3b10(undefined4 param_1,int *param_2)

{
  FUN_004010c0(param_1);
  if (*param_2 != 0x241) {
    return 0x80040bbb;
  }
  if (param_2[1] != 0x24c) {
    return 0x80040bbc;
  }
  return 0x80040bbc;
}


