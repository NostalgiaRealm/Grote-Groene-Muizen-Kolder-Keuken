
/* ==== FUN_004f4700 @ 004f4700 ==== 
 * signature: int __stdcall FUN_004f4700(uint * param_1, int param_2, int param_3, int param_4, void * param_5, size_t param_6)
 * body: 004f4700-004f4922
 */

int FUN_004f4700(uint *param_1,int param_2,int param_3,int param_4,void *param_5,size_t param_6)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  size_t _Size;
  int iVar4;
  int iVar5;
  void *_Src;
  uint local_8;
  int local_4;
  
  local_4 = -1;
  iVar1 = FUN_00410d10(param_1);
  if (((param_4 == 0) && (param_5 != (void *)0x0)) && (0 < (int)param_6)) {
    iVar4 = iVar1;
    if (iVar1 <= param_2) {
      iVar4 = param_2;
    }
    FUN_00412590(param_1,iVar4 + param_6);
    if (DAT_0051bc2c == 0) {
      _Src = (void *)(*param_1 + param_2);
      FID_conflict__memcpy((void *)(param_6 + (int)_Src),_Src,iVar1 - param_2);
      FID_conflict__memcpy(_Src,param_5,param_6);
      local_4 = param_6 + param_2;
    }
  }
  else if (((param_3 == 0) && (param_4 != 0)) && ((param_5 != (void *)0x0 && (param_6 == 0)))) {
    if (param_2 + param_4 < iVar1) {
      FID_conflict__memcpy
                ((void *)(*param_1 + param_2),(void *)(param_2 + param_4 + *param_1),
                 (iVar1 - param_4) - param_2);
    }
    FUN_00412590(param_1,iVar1 - param_4);
    local_4 = param_2;
  }
  else {
    FUN_00401360(param_1);
    local_8 = *param_1;
    if (param_3 == 0) {
      iVar4 = 0;
      if (param_4 < 0) {
        param_4 = iVar1 - param_2;
      }
    }
    else {
      iVar4 = FUN_004f46a0(local_8 + param_2,iVar1 - param_2,param_3,param_4);
    }
    if (param_5 == (void *)0x0) {
      if (iVar4 < 0) {
        local_4 = -1;
      }
      else {
        local_4 = iVar4 + param_2;
      }
    }
    else if (iVar4 != -1) {
      iVar4 = iVar4 + param_2;
      iVar2 = param_6 + iVar4;
      iVar5 = param_6 - param_4;
      if (iVar5 < 1) {
        _Size = (iVar1 - iVar4) - param_4;
      }
      else {
        FUN_00401390(param_1);
        puVar3 = FUN_00412590(param_1,iVar1 + iVar5);
        if (puVar3 == (uint *)0x0) {
          return -1;
        }
        FUN_00401360(param_1);
        local_8 = *param_1;
        _Size = (iVar1 - iVar2) + iVar5;
      }
      if ((iVar5 != 0) && (_Size != 0)) {
        FID_conflict__memcpy
                  ((void *)(iVar2 + local_8),(void *)((int)(iVar4 + local_8) + param_4),_Size);
      }
      FID_conflict__memcpy((void *)(iVar4 + local_8),param_5,param_6);
      FUN_00401390(param_1);
      if (-1 < iVar5) {
        return iVar2;
      }
      FUN_00412590(param_1,iVar5 + iVar1);
      return iVar2;
    }
    FUN_00401390(param_1);
  }
  return local_4;
}


