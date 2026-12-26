
/* ==== FUN_14d8_01fe @ 14d8:01fe ==== 
 * signature: undefined __stdcall16far FUN_14d8_01fe(void)
 * body: 14d8:01fe-14d8:028f
 */

void __stdcall16far FUN_14d8_01fe(long param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_3 == 0 && param_2 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = FUN_14d8_017c(param_2,param_3,param_4);
  if (iVar1 < *(int *)((int)*param_2 + 8)) {
    iVar2 = *(int *)((int)*param_2 + 8);
  }
  else {
    if (iVar1 <= *(int *)((int)*param_2 + 0xc)) {
      iVar2 = 0;
      goto LAB_14d8_0252;
    }
    iVar2 = *(int *)((int)*param_2 + 0xc);
  }
  iVar2 = iVar2 - iVar1;
LAB_14d8_0252:
  if ((iVar2 != 0) && (FUN_1378_15ee(param_2,param_3,iVar2,0), param_1 != 0)) {
    uVar3 = FUN_14d8_0134(param_2,param_3,*(int *)((int)*param_2 + 8) + 2);
    FUN_12f8_0e00(uVar3,param_1);
  }
  return;
}


