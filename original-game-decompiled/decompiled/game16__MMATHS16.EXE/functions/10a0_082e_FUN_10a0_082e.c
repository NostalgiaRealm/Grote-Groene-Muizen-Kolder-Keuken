
/* ==== FUN_10a0_082e @ 10a0:082e ==== 
 * signature: undefined __stdcall16far FUN_10a0_082e(void)
 * body: 10a0:082e-10a0:0856
 */

undefined1 __stdcall16far FUN_10a0_082e(int param_1,undefined4 *param_2)

{
  if ((0 < param_1) && (param_1 <= *(int *)((int)*(undefined4 *)*param_2 + 8))) {
    return 1;
  }
  return 0;
}


