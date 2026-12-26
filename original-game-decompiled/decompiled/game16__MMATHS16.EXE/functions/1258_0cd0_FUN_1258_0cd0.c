
/* ==== FUN_1258_0cd0 @ 1258:0cd0 ==== 
 * signature: undefined __stdcall16far FUN_1258_0cd0(void)
 * body: 1258:0cd0-1258:0d0b
 */

void __stdcall16far FUN_1258_0cd0(long *param_1,undefined2 param_2)

{
  if (*param_1 != 0) {
    *(undefined4 *)((int)*(undefined4 *)*param_1 + 0x2a) = 0;
    FUN_1080_09e4(*param_1);
    *param_1 = 0;
  }
  return;
}


