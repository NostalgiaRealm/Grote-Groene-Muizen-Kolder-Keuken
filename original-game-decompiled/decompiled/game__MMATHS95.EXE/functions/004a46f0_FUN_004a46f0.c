
/* ==== FUN_004a46f0 @ 004a46f0 ==== 
 * signature: int __stdcall FUN_004a46f0(undefined4 param_1, int * param_2)
 * body: 004a46f0-004a483b
 */

int FUN_004a46f0(undefined4 param_1,int *param_2)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 extraout_var;
  uint uVar4;
  undefined2 extraout_var_00;
  int *piVar5;
  int local_4;
  
  piVar5 = (int *)param_2[1];
  iVar3 = *param_2;
  if (iVar3 < 0x224) {
    if (iVar3 == 0x223) {
      if (param_2[2] != 0) {
        iVar3 = FUN_004d1b10(0x800407d6,0x223);
        return iVar3;
      }
      uVar2 = FUN_004eae20(&param_1);
      iVar3 = FUN_0043bd60(CONCAT22(extraout_var,uVar2),piVar5);
      return iVar3;
    }
    if (iVar3 == 0x55) {
      if (param_2[2] == 0) {
        bVar1 = FUN_004ea9d0((short *)&param_1);
        iVar3 = FUN_0043bd60((int)bVar1,piVar5);
        return iVar3;
      }
      iVar3 = FUN_0043bd30(piVar5,&local_4);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_004ea980(&param_1,'\x01' - (local_4 == 0));
      return 0;
    }
  }
  else {
    if (iVar3 == 0x224) {
      if (param_2[2] != 0) {
        iVar3 = FUN_004d1b10(0x800407d6,0x224);
        return iVar3;
      }
      uVar4 = FUN_004eae80(&param_1);
      iVar3 = FUN_0043bd60(uVar4,piVar5);
      return iVar3;
    }
    if (iVar3 == 0x225) {
      if (param_2[2] == 0) {
        uVar2 = FUN_004eaee0(&param_1);
        iVar3 = FUN_0043bd60(CONCAT22(extraout_var_00,uVar2),piVar5);
        return iVar3;
      }
      iVar3 = FUN_004d1b10(0x800407d6,0x225);
      return iVar3;
    }
  }
  iVar3 = FUN_004d1b10(0x800407d5,iVar3);
  return iVar3;
}


