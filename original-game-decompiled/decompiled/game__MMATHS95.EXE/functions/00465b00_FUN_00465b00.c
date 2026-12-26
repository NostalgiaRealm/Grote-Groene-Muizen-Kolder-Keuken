
/* ==== FUN_00465b00 @ 00465b00 ==== 
 * signature: undefined4 __stdcall FUN_00465b00(int param_1, undefined4 * param_2)
 * body: 00465b00-00465b27
 */

undefined4 FUN_00465b00(int param_1,undefined4 *param_2)

{
  if ((0 < param_1) && (param_1 < 0xf)) {
    *param_2 = (&DAT_0051a004)[param_1];
    return 0;
  }
  return 0x800407d8;
}


