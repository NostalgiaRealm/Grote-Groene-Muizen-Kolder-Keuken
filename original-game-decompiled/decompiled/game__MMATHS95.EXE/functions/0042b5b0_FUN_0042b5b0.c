
/* ==== FUN_0042b5b0 @ 0042b5b0 ==== 
 * signature: undefined4 __stdcall FUN_0042b5b0(int param_1, int param_2)
 * body: 0042b5b0-0042b60a
 */

undefined4 FUN_0042b5b0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = DAT_005193e4;
  if (param_2 == 0) {
    DAT_005193c4 = 0;
  }
  else {
    DAT_005193c4 = param_1;
  }
  if (param_1 != 0) {
    *(int *)(DAT_005193e0 + 10) = param_1;
    DAT_00519400 = DAT_005193e4;
    DAT_005193e4 = *(undefined4 *)(DAT_005193e0 + 10);
    FUN_00426f60(DAT_005193e0);
    FUN_00410870(0);
  }
  return uVar1;
}


