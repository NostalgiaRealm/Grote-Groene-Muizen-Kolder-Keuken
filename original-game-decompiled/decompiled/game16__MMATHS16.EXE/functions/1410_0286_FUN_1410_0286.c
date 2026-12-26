
/* ==== FUN_1410_0286 @ 1410:0286 ==== 
 * signature: undefined __stdcall16far FUN_1410_0286(void)
 * body: 1410:0286-1410:02c0
 */

undefined2 __stdcall16far FUN_1410_0286(undefined4 param_1,undefined4 param_2,long *param_3)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  if (((((long *)param_3)[1] == 0) && (((long *)param_3)[2] == 0)) && (*param_3 != 0)) {
    uVar1 = FUN_1488_131c(param_1,param_2,*param_3);
    return uVar1;
  }
  return 0;
}


