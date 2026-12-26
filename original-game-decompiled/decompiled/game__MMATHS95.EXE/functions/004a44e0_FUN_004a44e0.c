
/* ==== FUN_004a44e0 @ 004a44e0 ==== 
 * signature: int __stdcall FUN_004a44e0(undefined4 param_1, int * param_2)
 * body: 004a44e0-004a4570
 */

int FUN_004a44e0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_4;
  
  piVar1 = param_2;
  piVar3 = (int *)param_2[1];
  iVar2 = FUN_004a6680(param_1,param_2);
  if (iVar2 == -0x7ffbf82b) {
    iVar2 = *piVar1;
    if (iVar2 != 0x226) {
      iVar2 = FUN_004d1b10(0x800407d5,iVar2);
      return iVar2;
    }
    if (piVar1[2] == 0) {
      iVar2 = FUN_004eabb0(&param_1);
      iVar2 = FUN_004d1dd0(iVar2,piVar3);
    }
    else {
      iVar2 = FUN_004d1ba0(piVar3,&local_4);
      if (iVar2 == 0) {
        FUN_004eac00(&param_1,local_4);
        return 0;
      }
    }
  }
  return iVar2;
}


