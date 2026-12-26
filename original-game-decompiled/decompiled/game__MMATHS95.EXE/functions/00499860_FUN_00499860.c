
/* ==== FUN_00499860 @ 00499860 ==== 
 * signature: undefined __stdcall FUN_00499860(undefined4 param_1, undefined * param_2, undefined4 param_3)
 * body: 00499860-004998c1
 */

void FUN_00499860(undefined4 param_1,undefined *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined *local_4;
  
  FUN_00401700(&local_4);
  FUN_00401750(param_2);
  FUN_00431db0((short *)&param_3);
  uVar1 = FUN_00494800((int)param_2);
  if (uVar1 != 0) {
    FUN_00499800(param_2);
    FUN_004572b0(param_2,(short)uVar1,(short)(uVar1 >> 0x10),'\x01');
  }
  FUN_00401750(local_4);
  return;
}


