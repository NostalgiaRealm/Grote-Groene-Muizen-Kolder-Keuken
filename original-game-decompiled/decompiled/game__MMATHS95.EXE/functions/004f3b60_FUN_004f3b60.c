
/* ==== FUN_004f3b60 @ 004f3b60 ==== 
 * signature: int __stdcall FUN_004f3b60(uint * param_1, int param_2, int param_3, int param_4)
 * body: 004f3b60-004f3cdd
 */

int FUN_004f3b60(uint *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_4 = -1;
  local_8 = -1;
  if ((0 < *(int *)(*param_1 + 4)) && (param_4 == 0)) {
    FUN_00419300((int *)param_1,*(int *)(*param_1 + 4) + -1,&local_10,&local_c);
    if (local_c < param_2) {
      return *(int *)(*param_1 + 4);
    }
    if ((local_10 < param_2) && (param_3 < local_c)) {
      iVar2 = *(int *)(*param_1 + 4) + -1;
LAB_004f3bcc:
      local_4 = local_c;
      FUN_00438020((int *)param_1,iVar2,-2,param_2 + -1,1);
      sVar1 = FUN_004380c0(param_1,iVar2 + 1,param_3 + 1,local_4);
      if (sVar1 != 0) {
        FUN_00438020((int *)param_1,iVar2,-2,local_4,1);
        return (int)sVar1;
      }
      return iVar2 + 1;
    }
    FUN_004178e0((int *)param_1,param_2,&param_4);
  }
  iVar2 = param_4;
  if (param_4 < *(int *)(*param_1 + 4)) {
    do {
      FUN_00419300((int *)param_1,iVar2,&local_10,&local_c);
      if (param_2 <= local_c) {
        if (param_3 < local_10) break;
        if (local_10 < param_2) {
          if (param_3 < local_c) goto LAB_004f3bcc;
          if (param_2 <= local_10) goto LAB_004f3c66;
LAB_004f3c83:
          iVar4 = param_2 + -1;
          iVar3 = -2;
        }
        else {
LAB_004f3c66:
          if (local_c <= param_3) {
            local_4 = iVar2;
            if (local_8 < 0) {
              local_8 = iVar2;
            }
            goto LAB_004f3c9c;
          }
          if (local_10 < param_2) goto LAB_004f3c83;
          iVar3 = param_3 + 1;
          iVar4 = -2;
        }
        FUN_00438020((int *)param_1,iVar2,iVar3,iVar4,1);
      }
LAB_004f3c9c:
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*param_1 + 4));
  }
  if (-1 < local_8) {
    FUN_00451360(param_1,local_8,local_4);
    iVar2 = iVar2 + (local_8 - local_4) + -1;
  }
  if (0 < iVar2) {
    iVar2 = iVar2 + -1;
  }
  return iVar2;
}


