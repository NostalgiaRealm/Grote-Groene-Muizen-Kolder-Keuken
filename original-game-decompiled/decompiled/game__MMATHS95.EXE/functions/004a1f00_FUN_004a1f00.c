
/* ==== FUN_004a1f00 @ 004a1f00 ==== 
 * signature: undefined __stdcall FUN_004a1f00(int * param_1, short param_2, uint * param_3)
 * body: 004a1f00-004a1f5c
 */

void FUN_004a1f00(int *param_1,short param_2,uint *param_3)

{
  size_t sVar1;
  
  if (param_3 == (uint *)0x0) {
    FUN_004a1ec0(param_1,param_2,(void *)0x0,0);
    return;
  }
  FUN_00401360(param_3);
  sVar1 = FUN_00410d10(param_3);
  FUN_004a1ec0(param_1,param_2,(void *)*param_3,sVar1);
  FUN_00401390(param_3);
  return;
}


