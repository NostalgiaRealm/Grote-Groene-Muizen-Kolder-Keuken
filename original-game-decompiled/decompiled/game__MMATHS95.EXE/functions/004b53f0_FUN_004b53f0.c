
/* ==== FUN_004b53f0 @ 004b53f0 ==== 
 * signature: undefined4 __stdcall FUN_004b53f0(int param_1, undefined4 * param_2)
 * body: 004b53f0-004b541e
 */

undefined4 FUN_004b53f0(int param_1,undefined4 *param_2)

{
  if ((0 < param_1) && (param_1 < 0x31)) {
    *param_2 = 0;
    return 1;
  }
  *param_2 = 0x800407d8;
  return 0;
}


