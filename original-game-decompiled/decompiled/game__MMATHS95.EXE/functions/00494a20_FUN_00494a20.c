
/* ==== FUN_00494a20 @ 00494a20 ==== 
 * signature: uint __stdcall FUN_00494a20(uint param_1)
 * body: 00494a20-00494a3b
 */

uint FUN_00494a20(uint param_1)

{
  if (param_1 == DAT_005196cc) {
    DAT_005196cc = 0;
    return 1;
  }
  return DAT_005196cc & 0xffffff00;
}


