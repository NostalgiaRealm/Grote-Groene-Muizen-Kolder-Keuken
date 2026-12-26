
/* ==== FUN_004b67a0 @ 004b67a0 ==== 
 * signature: int __stdcall FUN_004b67a0(undefined4 * param_1, int param_2, int param_3, int * param_4)
 * body: 004b67a0-004b67dc
 */

int FUN_004b67a0(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_004b4340((int)param_1,&local_4);
  if (iVar1 != 0) {
    local_4 = FUN_004b52f0(param_1,param_2,param_3,1,param_4);
  }
  return local_4;
}


