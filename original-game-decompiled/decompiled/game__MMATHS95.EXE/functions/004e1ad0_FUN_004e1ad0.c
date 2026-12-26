
/* ==== FUN_004e1ad0 @ 004e1ad0 ==== 
 * signature: int __stdcall FUN_004e1ad0(int * param_1, uint * param_2, int * param_3)
 * body: 004e1ad0-004e1b06
 */

int FUN_004e1ad0(int *param_1,uint *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = FUN_00410fa0(0x2c,3);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_004e1760(param_1,param_2,param_3,iVar1);
  FUN_004e1720(iVar1);
  return iVar1;
}


