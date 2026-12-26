
/* ==== FUN_00438ff0 @ 00438ff0 ==== 
 * signature: undefined __stdcall FUN_00438ff0(short param_1, char param_2, int * param_3)
 * body: 00438ff0-00439163
 */

void FUN_00438ff0(short param_1,char param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  short sVar5;
  short local_4 [2];
  
  piVar4 = DAT_005108b0;
  switch((int)param_1) {
  case 0:
    if (param_2 == '\0') {
      param_3[1] = (int)DAT_0051092e;
      return;
    }
    uVar3 = FUN_004156f0(param_3,(int *)local_4);
    if ((char)uVar3 != '\0') {
      DAT_0051092e = local_4[0];
      return;
    }
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
    iVar2 = FUN_00414be0(1);
    sVar5 = (short)(iVar2 + -1);
    if ((sVar5 < 0) || (DAT_005108b6 == sVar5)) {
      sVar5 = -1;
    }
    else {
      piVar4 = *(int **)(*DAT_0051089c + 0x26 + sVar5 * 0x16);
    }
    if (param_2 == '\0') {
      FUN_004de9c0(*(int **)(*piVar4 + -4 + param_1 * 4),param_3);
      return;
    }
    uVar3 = FUN_004159c0(param_3);
    sVar1 = DAT_005108b6;
    if ((char)uVar3 != '\0') {
      if (-1 < sVar5) {
        FUN_0040ec30(sVar5);
        local_4[0] = sVar1;
      }
      FUN_00438c60(piVar4,param_1 + -1,param_3);
      if (-1 < sVar5) {
        FUN_0040ec30(local_4[0]);
        return;
      }
    }
    break;
  case 6:
  case 7:
  case 8:
    if (param_2 == '\0') {
      FUN_00448ac0(param_1 + -6,param_3);
      return;
    }
    break;
  case 9:
  case 10:
  case 0xb:
    if (param_2 == '\0') {
      FUN_00448af0(param_1 + -9,param_3);
      return;
    }
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if (param_2 == '\0') {
      FUN_004dcc50(param_1 + -0xc,param_3);
    }
  }
  return;
}


