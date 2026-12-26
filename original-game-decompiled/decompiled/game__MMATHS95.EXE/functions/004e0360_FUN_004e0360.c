
/* ==== FUN_004e0360 @ 004e0360 ==== 
 * signature: int __stdcall FUN_004e0360(int * param_1, undefined4 param_2, int * param_3)
 * body: 004e0360-004e038f
 */

int FUN_004e0360(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_004f5590(param_3,(int *)&DAT_00517298);
  if (iVar1 != 0) {
    iVar2 = FUN_004e02d0(0,param_1,param_2,(int *)0xffffffff);
  }
  return iVar2;
}


