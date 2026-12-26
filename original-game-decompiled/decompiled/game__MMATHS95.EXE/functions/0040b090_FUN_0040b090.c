
/* ==== FUN_0040b090 @ 0040b090 ==== 
 * signature: undefined __stdcall FUN_0040b090(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 0040b090-0040b0e1
 */

void FUN_0040b090(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0040af80();
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = DAT_005186f8;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = DAT_005186fc;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = DAT_005186e4;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = DAT_005186e8;
  }
  return;
}


