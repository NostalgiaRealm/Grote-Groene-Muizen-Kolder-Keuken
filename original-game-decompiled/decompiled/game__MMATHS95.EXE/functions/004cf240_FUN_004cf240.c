
/* ==== FUN_004cf240 @ 004cf240 ==== 
 * signature: undefined __stdcall FUN_004cf240(undefined4 param_1, uint * param_2)
 * body: 004cf240-004cf26f
 */

void FUN_004cf240(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004010c0(param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_0040b790(iVar1,1);
    if ((iVar2 != 0) && (*(uint **)(iVar1 + 0x10) != param_2)) {
      FUN_004100a0(param_2);
    }
  }
  return;
}


