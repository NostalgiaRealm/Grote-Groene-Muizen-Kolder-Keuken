
/* ==== FUN_14f8_3a6c @ 14f8:3a6c ==== 
 * signature: undefined __stdcall16far FUN_14f8_3a6c(void)
 * body: 14f8:3a6c-14f8:3aaa;14f8:3aac-14f8:3ab2
 */

undefined2 __stdcall16far FUN_14f8_3a6c(undefined4 param_1,long *param_2,undefined2 param_3)

{
  long *plVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  plVar1 = param_2;
  param_2[4] = param_2[4] + 4;
  param_1 = FUN_1148_1aae(param_1);
  if (*plVar1 != 0) {
    uVar2 = FUN_1388_1b6e(4,&param_1,unaff_SS,*plVar1);
    return uVar2;
  }
  return 0;
}


