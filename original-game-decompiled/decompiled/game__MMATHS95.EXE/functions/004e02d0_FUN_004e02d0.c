
/* ==== FUN_004e02d0 @ 004e02d0 ==== 
 * signature: int __stdcall FUN_004e02d0(undefined4 param_1, int * param_2, undefined4 param_3, int * param_4)
 * body: 004e02d0-004e031f
 */

int FUN_004e02d0(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_00466420();
  iVar2 = FUN_004e01d0(uVar1,param_1,param_2);
  if (iVar2 == 0) {
    iVar3 = FUN_004e1ad0(param_2,(uint *)0x0,param_4);
    if (iVar3 == 0) {
      iVar2 = 1;
    }
  }
  return iVar2;
}


