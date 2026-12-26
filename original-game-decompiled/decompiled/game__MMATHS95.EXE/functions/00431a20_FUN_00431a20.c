
/* ==== FUN_00431a20 @ 00431a20 ==== 
 * signature: short __stdcall FUN_00431a20(uint * param_1, short param_2, void * param_3, size_t param_4)
 * body: 00431a20-00431c34
 */

short FUN_00431a20(uint *param_1,short param_2,void *param_3,size_t param_4)

{
  size_t _Size;
  int iVar1;
  int iVar2;
  int iVar3;
  void *_Src;
  int iVar4;
  short sVar5;
  short *psVar6;
  int iVar7;
  
  iVar4 = *(int *)*param_1;
  psVar6 = (short *)((int)*param_1 + iVar4);
  sVar5 = *psVar6;
  if (param_2 < sVar5) {
    iVar1 = iVar4 + 6 + sVar5 * 4;
    iVar2 = (int)param_2;
    iVar7 = param_4 + (*(int *)(psVar6 + iVar2 * 2 + 1) - *(int *)(psVar6 + iVar2 * 2 + 3));
    if (iVar7 != 0) {
      if (SCARRY4(param_4,*(int *)(psVar6 + iVar2 * 2 + 1) - *(int *)(psVar6 + iVar2 * 2 + 3)) ==
          iVar7 < 0) {
        iVar3 = FUN_00410d10(param_1);
        FUN_00412590(param_1,iVar3 + iVar7);
        if (DAT_0051bc2c != 0) {
          return DAT_0051bc2c;
        }
        psVar6 = (short *)(*param_1 + iVar4);
      }
      if (iVar2 < *psVar6 + -1) {
        _Src = (void *)(*param_1 + iVar1 + *(int *)(psVar6 + iVar2 * 2 + 3));
        FID_conflict__memcpy
                  ((void *)((int)_Src + iVar7),_Src,
                   *(int *)(psVar6 + *psVar6 * 2 + 1) - *(int *)(psVar6 + iVar2 * 2 + 3));
      }
      if (iVar7 < 0) {
        iVar3 = FUN_00410d10(param_1);
        FUN_00412590(param_1,iVar3 + iVar7);
        psVar6 = (short *)(*param_1 + iVar4);
      }
      sVar5 = param_2 + 1;
      if (sVar5 <= *psVar6) {
        do {
          iVar4 = (int)sVar5;
          sVar5 = sVar5 + 1;
          *(int *)(psVar6 + iVar4 * 2 + 1) = *(int *)(psVar6 + iVar4 * 2 + 1) + iVar7;
        } while (sVar5 <= *psVar6);
      }
    }
    if (0 < (int)param_4) {
      FID_conflict__memcpy
                ((void *)(*(int *)(psVar6 + iVar2 * 2 + 1) + *param_1 + iVar1),param_3,param_4);
    }
    return 0;
  }
  if ((int)param_4 < 1) {
    return 0;
  }
  iVar1 = FUN_00410d10(param_1);
  FUN_00412590(param_1,iVar1 + 4 + ((int)param_2 - (int)sVar5) * 4 + param_4);
  if (DAT_0051bc2c != 0) {
    return DAT_0051bc2c;
  }
  psVar6 = (short *)(*param_1 + iVar4);
  _Size = *(size_t *)(psVar6 + *psVar6 * 2 + 1);
  if (0 < (int)_Size) {
    FID_conflict__memcpy(psVar6 + param_2 * 2 + 5,psVar6 + *psVar6 * 2 + 3,_Size);
  }
  sVar5 = *psVar6 + 1;
  *psVar6 = param_2 + 1;
  if (sVar5 < (short)(param_2 + 1)) {
    do {
      iVar1 = (int)sVar5;
      sVar5 = sVar5 + 1;
      *(size_t *)(psVar6 + iVar1 * 2 + 1) = _Size;
    } while (sVar5 < *psVar6);
  }
  *(size_t *)(psVar6 + *psVar6 * 2 + 1) = param_4 + _Size;
  if ((int)param_4 < 1) {
    return 0;
  }
  FID_conflict__memcpy((void *)(*param_1 + _Size + iVar4 + 6 + *psVar6 * 4),param_3,param_4);
  return 0;
}


