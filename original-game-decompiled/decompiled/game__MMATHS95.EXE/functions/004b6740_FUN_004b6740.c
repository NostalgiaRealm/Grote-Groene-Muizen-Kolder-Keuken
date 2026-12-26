
/* ==== FUN_004b6740 @ 004b6740 ==== 
 * signature: int __stdcall FUN_004b6740(undefined4 * param_1, int param_2, int * param_3)
 * body: 004b6740-004b6777
 */

int FUN_004b6740(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_004b4340((int)param_1,&local_4);
  if (iVar1 != 0) {
    local_4 = FUN_004b4bc0(param_1,param_2,1,param_3);
  }
  return local_4;
}


