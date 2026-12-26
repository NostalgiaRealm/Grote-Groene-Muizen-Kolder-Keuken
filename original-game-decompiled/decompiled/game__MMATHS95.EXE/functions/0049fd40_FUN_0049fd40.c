
/* ==== FUN_0049fd40 @ 0049fd40 ==== 
 * signature: int __stdcall FUN_0049fd40(uint param_1, int * param_2)
 * body: 0049fd40-0049ff35
 */

int FUN_0049fd40(uint param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined3 extraout_var;
  int *piVar4;
  uint *local_c;
  undefined4 local_8;
  int local_4;
  
  iVar2 = *param_2;
  piVar4 = (int *)param_2[1];
  if (iVar2 < 0x9e) {
    if (iVar2 == 0x9d) {
      if (param_2[2] == 0) {
        FUN_004ea450(&param_1,&local_c);
        FUN_004d2660((int)local_c,piVar4);
        return 0;
      }
      iVar2 = FUN_004d2630(piVar4,(int *)&local_c);
      if (iVar2 == 0) {
        FUN_004ea510(&param_1,local_c);
        return 0;
      }
    }
    else {
      if (iVar2 != 100) {
LAB_0049fd85:
        iVar2 = FUN_004d1b10(0x800407d5,iVar2);
        return iVar2;
      }
      if (param_2[2] == 0) {
        FUN_004e9bd0(&param_1,(undefined2 *)&local_4);
        uVar3 = FUN_004ea390(local_4);
        FUN_0043bd60(uVar3,piVar4);
        return 0;
      }
      iVar2 = FUN_0043bd30(piVar4,&local_4);
      if (iVar2 == 0) {
        local_8 = FUN_004ea360(local_4);
        FUN_004e9c40(&param_1,(short *)&local_8);
        return 0;
      }
    }
  }
  else {
    if (iVar2 == 0x1ae) {
      if (param_2[2] == 0) {
        uVar1 = FUN_004e9b90(&param_1);
        iVar2 = FUN_0043bd60((int)(short)CONCAT31(extraout_var,uVar1),piVar4);
        return iVar2;
      }
      iVar2 = FUN_004d1b10(0x800407d6,0x1ae);
      return iVar2;
    }
    if (iVar2 == 0x296) {
      if (param_2[2] == 0) {
        FUN_004e9bd0(&param_1,(undefined2 *)&local_4);
        FUN_004d1f00((short *)&local_4,piVar4);
        return 0;
      }
      iVar2 = FUN_004d1f80(piVar4,&local_4);
      if (iVar2 == 0) {
        FUN_004e9c40(&param_1,(short *)&local_4);
        return 0;
      }
    }
    else {
      if (iVar2 != 0x2a3) goto LAB_0049fd85;
      if (param_2[2] != 0) {
        iVar2 = FUN_004d1b10(0x800407d6,0x2a3);
        return iVar2;
      }
      local_4 = FUN_00401000((short)param_1,param_1._2_2_ + 1);
      iVar2 = FUN_004d1f00((short *)&local_4,piVar4);
    }
  }
  return iVar2;
}


