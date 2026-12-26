
/* ==== FUN_14f8_3a28 @ 14f8:3a28 ==== 
 * signature: undefined __stdcall16far FUN_14f8_3a28(void)
 * body: 14f8:3a28-14f8:3a62;14f8:3a64-14f8:3a6a
 */

undefined2 __stdcall16far FUN_14f8_3a28(undefined2 param_1,long *param_2,undefined2 param_3)

{
  long *plVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  plVar1 = param_2;
  param_2[4] = param_2[4] + 2;
  param_1 = FUN_1148_1962();
  if (*plVar1 != 0) {
    uVar2 = FUN_1388_1b6e(2,&param_1,unaff_SS,*plVar1);
    return uVar2;
  }
  return 0;
}


