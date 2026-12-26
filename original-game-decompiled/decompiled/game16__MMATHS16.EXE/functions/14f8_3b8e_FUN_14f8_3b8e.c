
/* ==== FUN_14f8_3b8e @ 14f8:3b8e ==== 
 * signature: undefined __stdcall16far FUN_14f8_3b8e(void)
 * body: 14f8:3b8e-14f8:3bc4
 */

undefined2 __stdcall16far FUN_14f8_3b8e(undefined4 param_1,long param_2,long *param_3)

{
  undefined2 uVar1;
  
  ((long *)param_3)[4] = ((long *)param_3)[4] + param_2;
  if (*param_3 != 0) {
    uVar1 = FUN_1388_1b6e(param_2,param_1,*param_3);
    return uVar1;
  }
  return 0;
}


