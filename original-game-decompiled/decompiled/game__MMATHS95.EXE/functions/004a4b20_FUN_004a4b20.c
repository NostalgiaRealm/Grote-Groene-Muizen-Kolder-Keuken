
/* ==== FUN_004a4b20 @ 004a4b20 ==== 
 * signature: int __stdcall FUN_004a4b20(undefined4 param_1, int * param_2)
 * body: 004a4b20-004a4b95
 */

int FUN_004a4b20(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int local_4;
  
  piVar2 = (int *)param_2[1];
  if (*param_2 != 0x22c) {
    iVar1 = FUN_004d1b10(0x800407d5,*param_2);
    return iVar1;
  }
  if (param_2[2] == 0) {
    iVar1 = FUN_004eafa0(&param_1);
    iVar1 = FUN_004d1dd0(iVar1,piVar2);
  }
  else {
    iVar1 = FUN_004d1ba0(piVar2,&local_4);
    if (iVar1 == 0) {
      FUN_004eaff0(&param_1,local_4);
      return 0;
    }
  }
  return iVar1;
}


