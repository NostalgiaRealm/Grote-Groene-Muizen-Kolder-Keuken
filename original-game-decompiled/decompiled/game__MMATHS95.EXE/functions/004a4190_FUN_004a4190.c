
/* ==== FUN_004a4190 @ 004a4190 ==== 
 * signature: int __stdcall FUN_004a4190(undefined4 param_1, int * param_2)
 * body: 004a4190-004a4314
 */

int FUN_004a4190(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  int local_4;
  
  piVar3 = (int *)param_2[1];
  iVar2 = *param_2;
  if (iVar2 < 99) {
    if (iVar2 == 0x62) {
      if (param_2[2] == 0) {
        iVar2 = FUN_004ead30(&param_1);
        FUN_0043bd60(iVar2,piVar3);
        return 0;
      }
      iVar2 = FUN_0043bd30(piVar3,&local_8);
      if (iVar2 == 0) {
        FUN_004ead50(&param_1,(short)local_8);
        return 0;
      }
    }
    else {
      if (iVar2 != 0x4c) {
LAB_004a41c7:
        iVar2 = FUN_004d1b10(0x800407d5,iVar2);
        return iVar2;
      }
      if (param_2[2] == 0) {
        iVar2 = FUN_004eadd0(&param_1);
        FUN_0043bd60(iVar2,piVar3);
        return 0;
      }
      iVar2 = FUN_0043bd30(piVar3,&local_8);
      if (iVar2 == 0) {
        FUN_004eadf0(&param_1,(char)local_8);
        return 0;
      }
    }
  }
  else if (iVar2 == 0x227) {
    if (param_2[2] == 0) {
      iVar2 = FUN_004eac60(&param_1);
      iVar2 = FUN_004d1dd0(iVar2,piVar3);
      return iVar2;
    }
    iVar2 = FUN_004d1ba0(piVar3,&local_4);
    if (iVar2 == 0) {
      FUN_004eacc0(&param_1,local_4);
      return 0;
    }
  }
  else {
    if (iVar2 != 0x228) goto LAB_004a41c7;
    if (param_2[2] == 0) {
      cVar1 = FUN_004ead80(&param_1);
      iVar2 = FUN_0043bd60((int)cVar1,piVar3);
    }
    else {
      iVar2 = FUN_0043bd30(piVar3,&local_8);
      if (iVar2 == 0) {
        FUN_004eada0(&param_1,'\x01' - (local_8 == 0));
        return 0;
      }
    }
  }
  return iVar2;
}


