
/* ==== FUN_13a8_15b0 @ 13a8:15b0 ==== 
 * signature: undefined __stdcall16far FUN_13a8_15b0(void)
 * body: 13a8:15b0-13a8:15de;13a8:15e0-13a8:1603
 */

void __stdcall16far FUN_13a8_15b0(byte param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  
  if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
    bVar1 = FUN_13a8_1604(param_2,param_3);
    if (*(int *)*param_2 == 0) {
      FUN_1440_1e36(param_1 & bVar1,param_2,param_3);
      return;
    }
    if (*(int *)*param_2 != 1) {
      return;
    }
    FUN_13c0_0a1e(param_1 & bVar1,param_2,param_3);
  }
  return;
}


