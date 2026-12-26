
/* ==== FUN_004b6bf0 @ 004b6bf0 ==== 
 * signature: undefined4 __stdcall FUN_004b6bf0(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 004b6bf0-004b6c28
 */

undefined4 FUN_004b6bf0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((0 < param_2) && (param_2 < 0x7d01)) {
    uVar1 = param_1[1];
    *param_3 = *param_1;
    param_3[2] = param_2;
    param_3[1] = uVar1;
    return 0;
  }
  return 0x800407d8;
}


