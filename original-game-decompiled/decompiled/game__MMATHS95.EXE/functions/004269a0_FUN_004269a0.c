
/* ==== FUN_004269a0 @ 004269a0 ==== 
 * signature: undefined4 __stdcall FUN_004269a0(int param_1, short param_2)
 * body: 004269a0-004269d6
 */

undefined4 FUN_004269a0(int param_1,short param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  if ((int)DAT_005108b6 != param_1 + -1) {
    FUN_0040ec30((short)(param_1 + -1));
  }
  return *(undefined4 *)(*DAT_005108b0 + (short)(param_2 + -1) * 4);
}


