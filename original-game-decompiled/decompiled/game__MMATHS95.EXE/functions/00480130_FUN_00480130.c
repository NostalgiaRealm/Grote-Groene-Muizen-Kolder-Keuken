
/* ==== FUN_00480130 @ 00480130 ==== 
 * signature: undefined4 __stdcall FUN_00480130(short param_1)
 * body: 00480130-00480158
 */

undefined4 FUN_00480130(short param_1)

{
  if ((-1 < param_1) && (param_1 < 0x20)) {
    return *(undefined4 *)(&DAT_00513a8a + param_1 * 0xe);
  }
  return 0;
}


