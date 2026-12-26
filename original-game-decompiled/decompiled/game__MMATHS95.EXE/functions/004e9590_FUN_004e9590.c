
/* ==== FUN_004e9590 @ 004e9590 ==== 
 * signature: undefined __stdcall FUN_004e9590(undefined4 * param_1, uint * param_2)
 * body: 004e9590-004e9602
 */

void FUN_004e9590(undefined4 *param_1,uint *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  int iVar3;
  
  piVar2 = (int *)FUN_004011d0(*param_1);
  if (piVar2 != (int *)0x0) {
    bVar1 = FUN_00407b20(*param_1,0);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      iVar3 = FUN_00410d10(param_2);
      FUN_00401360(param_2);
      FUN_004a1ec0(piVar2,0,(void *)*param_2,iVar3 - 1);
      FUN_00401390(param_2);
      FUN_004ccd30(piVar2,*param_1);
      FUN_004421c0(*param_1,9);
    }
  }
  return;
}


