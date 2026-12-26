
/* ==== FUN_12a0_0bc2 @ 12a0:0bc2 ==== 
 * signature: undefined __stdcall16far FUN_12a0_0bc2(void)
 * body: 12a0:0bc2-12a0:0c1a
 */

undefined4 __stdcall16far FUN_12a0_0bc2(long param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = CONCAT22(param_3,param_2);
  if (param_1 == 0) {
    if (param_3 != 0 || param_2 != 0) {
      FUN_1138_005a(param_2,param_3);
      uVar1 = 0;
    }
  }
  else {
    if (param_3 == 0 && param_2 == 0) {
      uVar1 = FUN_1138_03fa(0x104);
    }
    FUN_10f8_0016(uVar1,param_1);
  }
  return uVar1;
}


