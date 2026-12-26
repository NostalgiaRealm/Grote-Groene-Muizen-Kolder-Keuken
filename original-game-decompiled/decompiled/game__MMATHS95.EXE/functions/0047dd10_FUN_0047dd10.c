
/* ==== FUN_0047dd10 @ 0047dd10 ==== 
 * signature: undefined4 __stdcall FUN_0047dd10(short param_1)
 * body: 0047dd10-0047dd39
 */

undefined4 FUN_0047dd10(short param_1)

{
  if ((-1 < param_1) && (param_1 < DAT_00518758)) {
    return *(undefined4 *)(DAT_0051875c + param_1 * 6);
  }
  return 0;
}


