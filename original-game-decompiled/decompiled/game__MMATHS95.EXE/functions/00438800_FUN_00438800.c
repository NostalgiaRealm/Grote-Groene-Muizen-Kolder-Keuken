
/* ==== FUN_00438800 @ 00438800 ==== 
 * signature: int __stdcall FUN_00438800(uint * param_1, int param_2, int param_3, int param_4)
 * body: 00438800-0043899f
 */

int FUN_00438800(uint *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = param_3;
  iVar4 = -1;
  local_4 = -1;
  local_8 = -1;
  iVar3 = param_2;
  if ((0 < *(int *)(*param_1 + 4)) && (param_4 == 0)) {
    FUN_00419300((int *)param_1,*(int *)(*param_1 + 4) + -1,&local_10,&local_14);
    if (local_14 + 1 < param_2) {
      iVar2 = *(int *)(*param_1 + 4);
      goto LAB_0043885f;
    }
    if (local_10 <= param_2) {
      if (param_3 <= local_14) {
        return *(int *)(*param_1 + 4) + -1;
      }
      iVar3 = local_10;
      iVar2 = local_4;
      iVar4 = *(int *)(*param_1 + 4) + -1;
      goto LAB_0043885f;
    }
    iVar2 = 0;
    if (param_2 != 0) {
      iVar2 = param_2 + -1;
    }
    FUN_004178e0((int *)param_1,iVar2,&param_4);
  }
  iVar2 = param_4;
  iVar5 = iVar4;
  if (param_4 < *(int *)(*param_1 + 4)) {
    do {
      FUN_00419300((int *)param_1,iVar2,&local_10,&local_14);
      iVar4 = iVar5;
      if (param_2 <= local_14 + 1) {
        if (param_3 < local_10 + -1) break;
        if ((local_10 <= iVar3) && (local_c <= local_14)) {
          return iVar2;
        }
        iVar4 = iVar2;
        if ((-1 < iVar5) && (iVar4 = iVar5, local_4 = iVar2, local_8 < 0)) {
          local_8 = iVar2;
        }
        if (local_10 < iVar3) {
          iVar3 = local_10;
        }
        if (local_c < local_14) {
          local_c = local_14;
        }
      }
      iVar2 = iVar2 + 1;
      iVar5 = iVar4;
    } while (iVar2 < *(int *)(*param_1 + 4));
  }
LAB_0043885f:
  if (iVar4 < 0) {
    sVar1 = FUN_004380c0(param_1,iVar2,iVar3,local_c);
    iVar4 = (int)sVar1;
    if (sVar1 == 0) {
      iVar4 = iVar2;
    }
  }
  else {
    FUN_00438020((int *)param_1,iVar4,iVar3,local_c,1);
    if ((-1 < local_8) && (FUN_00451360(param_1,local_8,local_4), local_4 < iVar4)) {
      iVar4 = (local_8 - local_4) + -1 + iVar4;
    }
  }
  return iVar4;
}


