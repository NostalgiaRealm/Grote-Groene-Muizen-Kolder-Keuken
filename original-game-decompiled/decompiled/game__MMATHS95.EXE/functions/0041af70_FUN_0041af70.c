
/* ==== FUN_0041af70 @ 0041af70 ==== 
 * signature: undefined2 __stdcall FUN_0041af70(short param_1)
 * body: 0041af70-0041af99
 */

undefined2 FUN_0041af70(short param_1)

{
  if (param_1 < 0) {
    return 0xffff;
  }
  return *(undefined2 *)(*DAT_005108a4 + 0x18 + param_1 * 0xe);
}


