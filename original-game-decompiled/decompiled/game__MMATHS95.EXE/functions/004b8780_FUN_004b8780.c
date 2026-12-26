
/* ==== FUN_004b8780 @ 004b8780 ==== 
 * signature: int __stdcall FUN_004b8780(int * param_1, char * param_2)
 * body: 004b8780-004b87b0
 */

int FUN_004b8780(int *param_1,char *param_2)

{
  int iVar1;
  uint *local_4;
  
  iVar1 = FUN_004d1c00(param_1,(int *)&local_4);
  if (iVar1 == 0) {
    FUN_004b85d0(local_4,param_2);
  }
  return iVar1;
}


