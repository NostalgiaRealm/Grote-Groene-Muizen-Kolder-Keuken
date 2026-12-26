
/* ==== FUN_14f8_39f4 @ 14f8:39f4 ==== 
 * signature: undefined __stdcall16far FUN_14f8_39f4(void)
 * body: 14f8:39f4-14f8:3a26
 */

undefined2 __stdcall16far FUN_14f8_39f4(undefined2 param_1,long *param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  
  ((long *)param_2)[4] = ((long *)param_2)[4] + 1;
  if (*param_2 != 0) {
    uVar1 = FUN_1388_1b6e(1,&param_1,unaff_SS,*param_2);
    return uVar1;
  }
  return 0;
}


