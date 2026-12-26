
/* ==== FUN_11b8_0d8a @ 11b8:0d8a ==== 
 * signature: undefined __stdcall16far FUN_11b8_0d8a(void)
 * body: 11b8:0d8a-11b8:0db8
 */

undefined2 __stdcall16far FUN_11b8_0d8a(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int local_4;
  
  uVar1 = FUN_11b8_0ba8(&local_4,unaff_SS,param_2,param_3);
  *param_1 = local_4 + 1;
  ((int *)param_1)[1] = local_4 + 1 >> 0xf;
  return uVar1;
}


