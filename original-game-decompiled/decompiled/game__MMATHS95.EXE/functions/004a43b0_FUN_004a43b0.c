
/* ==== FUN_004a43b0 @ 004a43b0 ==== 
 * signature: int __stdcall FUN_004a43b0(undefined4 param_1, int * param_2)
 * body: 004a43b0-004a442c
 */

int FUN_004a43b0(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_4;
  
  piVar3 = (int *)param_2[1];
  if (*param_2 != 0x229) {
    iVar1 = FUN_004d1b10(0x800407d5,*param_2);
    return iVar1;
  }
  if (param_2[2] == 0) {
    uVar2 = FUN_004eaf70(&param_1);
    iVar1 = FUN_0043bd60((int)(char)uVar2,piVar3);
  }
  else {
    iVar1 = FUN_0043bd30(piVar3,&local_4);
    if (iVar1 == 0) {
      FUN_004eaf40(&param_1,'\x01' - (local_4 == 0));
      return 0;
    }
  }
  return iVar1;
}


