
/* ==== FUN_004a9620 @ 004a9620 ==== 
 * signature: short __stdcall FUN_004a9620(undefined4 * param_1, int param_2, int param_3)
 * body: 004a9620-004a9654
 */

short FUN_004a9620(undefined4 *param_1,int param_2,int param_3)

{
  short sVar1;
  
  if ((param_1[1] == 0) && (param_1[2] == 0)) {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      sVar1 = FUN_004c1040((undefined4 *)*param_1,param_2,param_3);
      return sVar1;
    }
    return 0;
  }
  return 0;
}


