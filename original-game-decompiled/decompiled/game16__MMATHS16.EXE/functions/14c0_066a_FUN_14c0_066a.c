
/* ==== FUN_14c0_066a @ 14c0:066a ==== 
 * signature: undefined __stdcall16far FUN_14c0_066a(void)
 * body: 14c0:066a-14c0:069c
 */

void __stdcall16far FUN_14c0_066a(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)*param_1 + 0xc);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_14c0_0560(iVar2,iVar2,param_1,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


