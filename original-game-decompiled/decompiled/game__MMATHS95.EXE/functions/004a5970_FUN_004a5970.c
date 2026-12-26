
/* ==== FUN_004a5970 @ 004a5970 ==== 
 * signature: int __stdcall FUN_004a5970(undefined4 param_1, int * param_2)
 * body: 004a5970-004a5b10
 */

int FUN_004a5970(undefined4 param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_8;
  undefined2 local_4 [2];
  
  iVar2 = *param_2;
  iVar3 = 0;
  piVar4 = (int *)param_2[1];
  if (iVar2 < 0x9e) {
    if (iVar2 == 0x9d) {
      if (param_2[2] != 0) {
        iVar2 = FUN_004d1b10(0x800407d6,0x9d);
        return iVar2;
      }
      iVar3 = FUN_004a58e0(param_1,&local_8);
      if ((iVar3 == 0) && (local_8 != 0)) {
        FUN_004d2660(local_8,piVar4);
        return 0;
      }
    }
    else {
      if (iVar2 != 0x71) {
        return -0x7ffbf82b;
      }
      if (param_2[2] == 0) {
        local_8 = FUN_0041ad80(&param_1);
        if (local_8 != 0) {
          FUN_004d1e30(local_8,piVar4);
          return 0;
        }
        iVar2 = FUN_004d1af0(0x800407d7,(int *)0x0);
        return iVar2;
      }
      iVar3 = FUN_004d1c00(piVar4,&local_8);
      if (iVar3 == 0) {
        FUN_004ea5f0(&param_1,local_8);
        return 0;
      }
    }
  }
  else {
    if (iVar2 == 0x26a) {
      if (param_2[2] != 0) {
        iVar2 = FUN_004d1b10(0x800407d6,0x26a);
        return iVar2;
      }
      sVar1 = FUN_004a5f40(param_1);
      FUN_0043bd60((int)sVar1,piVar4);
      return 0;
    }
    if (iVar2 != 0x26b) {
      return -0x7ffbf82b;
    }
    if (param_2[2] == 0) {
      iVar2 = FUN_004a5ef0(param_1);
      FUN_0043bd60(iVar2,piVar4);
    }
    else {
      iVar3 = FUN_0043bd30(piVar4,(int *)local_4);
      if (iVar3 == 0) {
        FUN_004a5f10(param_1,local_4[0]);
        return 0;
      }
    }
  }
  return iVar3;
}


