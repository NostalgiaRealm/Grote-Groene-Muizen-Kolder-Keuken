
/* ==== FUN_004f9620 @ 004f9620 ==== 
 * signature: uint __stdcall FUN_004f9620(undefined4 * param_1, int * param_2, int * param_3, undefined4 * param_4)
 * body: 004f9620-004f9664
 */

uint FUN_004f9620(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  uint uVar1;
  
  uVar1 = FUN_004f8340(param_1,param_2);
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0x48))(param_3,*param_4);
    FUN_004f78c0((int)param_1,(int *)*param_4);
  }
  return uVar1;
}


