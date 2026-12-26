
/* ==== FUN_1180_09a2 @ 1180:09a2 ==== 
 * signature: undefined __stdcall16far FUN_1180_09a2(void)
 * body: 1180:09a2-1180:09cb
 */

undefined4 __stdcall16far FUN_1180_09a2(undefined2 *param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    return CONCAT22(param_1[1],*param_1);
  }
  uVar1 = FUN_11b8_2606(param_1,param_2);
  return uVar1;
}


