
/* ==== FUN_004de7d0 @ 004de7d0 ==== 
 * signature: undefined2 __stdcall FUN_004de7d0(short param_1, short param_2)
 * body: 004de7d0-004de80c
 */

undefined2 FUN_004de7d0(short param_1,short param_2)

{
  if (param_2 < 0) {
    return 0xffff;
  }
  return *(undefined2 *)(**(int **)(*DAT_0051089c + 0x1a + param_1 * 0x16) + 0x18 + param_2 * 0xe);
}


