
/* ==== FUN_0041b830 @ 0041b830 ==== 
 * signature: undefined4 __stdcall FUN_0041b830(undefined4 * param_1, short param_2, undefined4 param_3)
 * body: 0041b830-0041b874
 */

undefined4 FUN_0041b830(undefined4 *param_1,short param_2,int param_3)

{
  short sVar1;
  
  if (((short)param_3 != -1) || (0xffff < param_3)) {
    sVar1 = FUN_0041c9d0(param_1,param_2,(short)param_3);
    if (0 < sVar1) {
      param_3 = CONCAT22(param_3._2_2_,sVar1);
      return param_3;
    }
    param_3 = FUN_0042d990();
  }
  return param_3;
}


