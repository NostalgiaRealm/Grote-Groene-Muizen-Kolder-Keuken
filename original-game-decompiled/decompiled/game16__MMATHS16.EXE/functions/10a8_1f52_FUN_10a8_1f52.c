
/* ==== FUN_10a8_1f52 @ 10a8:1f52 ==== 
 * signature: undefined __stdcall16far FUN_10a8_1f52(void)
 * body: 10a8:1f52-10a8:1f64;10a8:1f66-10a8:1f88
 */

undefined2 __stdcall16far FUN_10a8_1f52(int param_1)

{
  if (param_1 < 0) {
    return 0xffff;
  }
  return *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0x87ac + param_1 * 0xe + 0x18);
}


