
/* ==== FUN_004a6680 @ 004a6680 ==== 
 * signature: int __stdcall FUN_004a6680(undefined4 param_1, undefined4 * param_2)
 * body: 004a6680-004a694b
 */

int FUN_004a6680(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  ushort local_112;
  ushort auStack_110 [2];
  int local_10c;
  byte local_108 [264];
  
  iVar3 = 0;
  piVar4 = (int *)param_2[1];
  switch(*param_2) {
  case 0x6d:
    if (param_2[2] != 0) {
      iVar3 = FUN_0043bd30(piVar4,(int *)auStack_110);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_004eefe0(&param_1,auStack_110[0],0,0x7fff);
      return 0;
    }
    iVar3 = FUN_004ef030(&param_1,0);
    goto LAB_004a6936;
  case 0x6e:
    if (param_2[2] != 0) {
      iVar3 = FUN_0043bd30(piVar4,(int *)auStack_110);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_004ef080(&param_1,auStack_110[0]);
      return 0;
    }
    iVar3 = FUN_004ef0f0(&param_1);
    goto LAB_004a6936;
  default:
    iVar3 = FUN_004d1b10(0x800407d5,*param_2);
    break;
  case 0x71:
    if (param_2[2] == 0) {
      local_10c = FUN_0041ad80(&param_1);
      if (local_10c == 0) {
        iVar3 = FUN_004d1af0(0x800407d7,(int *)0x0);
      }
      else {
        FUN_004d1e30(local_10c,piVar4);
      }
    }
    else {
      iVar3 = FUN_004d1c00(piVar4,&local_10c);
      if (iVar3 == 0) {
        FUN_004ea5f0(&param_1,local_10c);
      }
    }
    break;
  case 0xa6:
    if (param_2[2] == 0) {
      uVar1 = FUN_004eef00(&param_1,0);
      local_112 = (ushort)CONCAT31(extraout_var,uVar1);
      iVar3 = FUN_004d23d0(local_112,piVar4);
    }
    else {
      iVar3 = FUN_004d2240(piVar4,(short *)&local_112);
      if (iVar3 == 0) {
        FUN_004eef30(&param_1,(char)local_112,0,0x7fff);
      }
    }
    break;
  case 0xa7:
    if (param_2[2] == 0) {
      FUN_004eef60(&param_1,local_108,0);
      iVar3 = FUN_004b87c0(local_108,piVar4);
    }
    else {
      iVar3 = FUN_004b8780(piVar4,(char *)local_108);
      if (iVar3 == 0) {
        FUN_004eefa0(&param_1,local_108,0,0x7fff);
      }
    }
    break;
  case 0xa8:
    if (param_2[2] != 0) {
      iVar3 = FUN_0043bd30(piVar4,(int *)auStack_110);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_004eee20(&param_1,auStack_110[0]);
      return 0;
    }
    iVar3 = FUN_004eedc0(&param_1,0);
    goto LAB_004a6936;
  case 0xa9:
    if (param_2[2] == 0) {
      uVar2 = FUN_004eee80(&param_1);
      iVar3 = FUN_004d24d0((short)uVar2,piVar4);
    }
    else {
      iVar3 = FUN_004d2530(piVar4,&local_112);
      if (iVar3 == 0) {
        FUN_004eeea0(&param_1,local_112);
      }
    }
    break;
  case 0xaa:
    if (param_2[2] != 0) {
      iVar3 = FUN_0043bd30(piVar4,(int *)auStack_110);
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_004eed90(&param_1,auStack_110[0],0,0x7fff);
      return 0;
    }
    iVar3 = FUN_004eed60(&param_1,0);
LAB_004a6936:
    iVar3 = FUN_0043bd60(iVar3,piVar4);
  }
  return iVar3;
}


