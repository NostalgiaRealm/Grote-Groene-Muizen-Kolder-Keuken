
/* ==== FUN_004732c0 @ 004732c0 ==== 
 * signature: undefined4 __stdcall FUN_004732c0(undefined4 param_1, short param_2, short param_3, short * param_4, undefined4 * param_5)
 * body: 004732c0-004732fd
 */

undefined4
FUN_004732c0(undefined4 param_1,short param_2,short param_3,short *param_4,undefined4 *param_5)

{
  short sVar1;
  
  sVar1 = *param_4;
  if ((param_3 == 4) && ((sVar1 < 1 || (sVar1 == param_2)))) {
    *param_5 = 1;
  }
  if ((0 < sVar1) && (sVar1 == param_2)) {
    return 1;
  }
  return 0;
}


