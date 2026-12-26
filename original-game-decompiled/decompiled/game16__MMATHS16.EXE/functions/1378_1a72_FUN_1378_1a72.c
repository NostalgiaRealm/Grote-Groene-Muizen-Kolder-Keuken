
/* ==== FUN_1378_1a72 @ 1378:1a72 ==== 
 * signature: undefined __stdcall16far FUN_1378_1a72(void)
 * body: 1378:1a72-1378:1adc
 */

undefined2 __stdcall16far FUN_1378_1a72(long *param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  
  uVar1 = 0;
  if ((param_2 != 0 || param_1 != (long *)0x0) && (*param_1 != 0)) {
    FUN_10a0_03e6();
    FUN_10a0_01d2(0,0x10000,param_1,param_2);
    uVar1 = FUN_1378_1e6c(param_3,param_1,param_2);
    FUN_10a0_01d2(0,0,param_1,param_2);
    FUN_10a0_03e6();
  }
  return uVar1;
}


