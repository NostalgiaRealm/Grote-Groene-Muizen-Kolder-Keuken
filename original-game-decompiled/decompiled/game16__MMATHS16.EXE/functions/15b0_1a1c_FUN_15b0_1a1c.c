
/* ==== FUN_15b0_1a1c @ 15b0:1a1c ==== 
 * signature: undefined __stdcall16far FUN_15b0_1a1c(void)
 * body: 15b0:1a1c-15b0:1b68
 */

undefined2 __stdcall16far
FUN_15b0_1a1c(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  int local_6;
  
  if ((param_3 == 0) && (param_4 == 0)) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_11e8_0418(*(undefined2 *)(param_3 + 0xe));
    if ((*(int *)(param_3 + 0x20) != 0) || (local_6 = iVar1, *(int *)(param_3 + 0x22) != 0)) {
      local_6 = *(int *)(param_3 + 0x20);
    }
    if ((((*(char *)(param_3 + 0x2a) == -1) && (*(char *)(param_3 + 0x28) == -1)) &&
        (*(char *)(param_3 + 0x29) == -1)) &&
       (((*(char *)(param_3 + (local_6 + -1) * 4 + 0x2a) == '\0' &&
         (*(char *)(param_3 + 0x28 + (local_6 + -1) * 4) == '\0')) &&
        (*(char *)(param_3 + (local_6 + -1) * 4 + 0x29) == '\0')))) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    uVar2 = FUN_15b0_0b8f(param_1,param_2,uVar2,iVar1,local_6,param_3,param_4);
  }
  return uVar2;
}


