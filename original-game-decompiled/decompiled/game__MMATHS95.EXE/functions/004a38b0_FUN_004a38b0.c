
/* ==== FUN_004a38b0 @ 004a38b0 ==== 
 * signature: int __stdcall FUN_004a38b0(undefined4 param_1, int * param_2)
 * body: 004a38b0-004a3a52
 */

int FUN_004a38b0(undefined4 param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int local_4;
  
  piVar4 = (int *)param_2[1];
  iVar3 = *param_2;
  if (iVar3 < 0x66) {
    if (iVar3 == 0x65) {
      if (param_2[2] == 0) {
        cVar2 = FUN_004eaa30((short *)&param_1);
        iVar3 = FUN_0043bd60((int)cVar2,piVar4);
        return iVar3;
      }
      iVar3 = FUN_0043bd30(piVar4,&local_4);
      if (iVar3 == 0) {
        FUN_004eaa10(&param_1,'\x01' - (local_4 == 0));
        return 0;
      }
    }
    else {
      if (iVar3 != 0x55) {
LAB_004a38e5:
        iVar3 = FUN_004d1b10(0x800407d5,iVar3);
        return iVar3;
      }
      if (param_2[2] == 0) {
        bVar1 = FUN_004ea9d0((short *)&param_1);
        iVar3 = FUN_0043bd60((int)bVar1,piVar4);
        return iVar3;
      }
      iVar3 = FUN_0043bd30(piVar4,&local_4);
      if (iVar3 == 0) {
        FUN_004ea980(&param_1,'\x01' - (local_4 == 0));
        return 0;
      }
    }
  }
  else if (iVar3 == 0xac) {
    if (param_2[2] == 0) {
      cVar2 = FUN_004ea920((short *)&param_1);
      iVar3 = FUN_0043bd60((int)cVar2,piVar4);
      return iVar3;
    }
    iVar3 = FUN_0043bd30(piVar4,&local_4);
    if (iVar3 == 0) {
      FUN_004ea900(&param_1,'\x01' - (local_4 == 0));
      return 0;
    }
  }
  else {
    if (iVar3 != 0x1eb) goto LAB_004a38e5;
    if (param_2[2] == 0) {
      bVar1 = FUN_004ea960((short *)&param_1);
      iVar3 = FUN_0043bd60((int)bVar1,piVar4);
    }
    else {
      iVar3 = FUN_0043bd30(piVar4,&local_4);
      if (iVar3 == 0) {
        FUN_004ea940(&param_1,'\x01' - (local_4 == 0));
        return 0;
      }
    }
  }
  return iVar3;
}


