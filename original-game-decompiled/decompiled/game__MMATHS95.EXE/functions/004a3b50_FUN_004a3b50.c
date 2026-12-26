
/* ==== FUN_004a3b50 @ 004a3b50 ==== 
 * signature: int __stdcall FUN_004a3b50(undefined4 param_1, int * param_2)
 * body: 004a3b50-004a3bcc
 */

int FUN_004a3b50(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint *local_4;
  
  iVar2 = 0;
  piVar1 = (int *)param_2[1];
  if (*param_2 != 0x9d) {
    iVar2 = FUN_004d1b10(0x800407d5,*param_2);
    return iVar2;
  }
  if (param_2[2] == 0) {
    FUN_004ea450(&param_1,&local_4);
    FUN_004d2660((int)local_4,piVar1);
  }
  else {
    iVar2 = FUN_004d2630(piVar1,(int *)&local_4);
    if (iVar2 == 0) {
      FUN_004ea510(&param_1,local_4);
      return 0;
    }
  }
  return iVar2;
}


