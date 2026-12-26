
/* ==== FUN_00493bf0 @ 00493bf0 ==== 
 * signature: int __stdcall FUN_00493bf0(int * param_1, int param_2, int param_3, int param_4, undefined4 * param_5, uint param_6)
 * body: 00493bf0-00493dfd
 */

int FUN_00493bf0(int *param_1,int param_2,int param_3,int param_4,undefined4 *param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int local_8;
  
  iVar1 = FUN_004010e0((int)param_1);
  if (((param_4 == 0) && (param_5 != (undefined4 *)0x0)) && (0 < (int)param_6)) {
    iVar6 = iVar1;
    if (iVar1 <= param_2) {
      iVar6 = param_2;
    }
    FUN_0041ee20(param_1,iVar6 + param_6);
    uVar2 = FUN_00414730();
    if ((short)uVar2 == 0) {
      puVar5 = (undefined4 *)(*param_1 + param_2);
      FUN_00414aa0(puVar5,(undefined4 *)(param_6 + (int)puVar5),iVar1 - param_2);
      FUN_00414aa0(param_5,puVar5,param_6);
      return param_6 + param_2;
    }
    return -1;
  }
  if (((param_3 == 0) && (param_4 != 0)) && ((param_5 != (undefined4 *)0x0 && (param_6 == 0)))) {
    if (param_2 + param_4 < iVar1) {
      FID_conflict__memcpy
                ((void *)(*param_1 + param_2),(void *)(param_2 + param_4 + *param_1),
                 (iVar1 - param_2) - param_4);
    }
    FUN_0041ee20(param_1,iVar1 - param_4);
    return param_2;
  }
  local_8 = *param_1;
  if (param_3 == 0) {
    iVar6 = 0;
    if (param_4 < 0) {
      param_4 = iVar1 - param_2;
    }
  }
  else {
    iVar6 = FUN_00493b90(local_8 + param_2,iVar1 - param_2,param_3,param_4);
  }
  if (param_5 != (undefined4 *)0x0) {
    if (iVar6 == -1) {
      return -1;
    }
    iVar6 = iVar6 + param_2;
    iVar3 = param_6 + iVar6;
    iVar7 = param_6 - param_4;
    if (iVar7 < 1) {
      uVar4 = (iVar1 - iVar6) - param_4;
    }
    else {
      uVar4 = FUN_0041ee20(param_1,iVar7 + iVar1);
      if ((char)uVar4 == '\0') {
        return -1;
      }
      local_8 = *param_1;
      uVar4 = (iVar1 - iVar3) + iVar7;
    }
    if ((iVar7 != 0) && (uVar4 != 0)) {
      FUN_00414aa0((undefined4 *)(iVar6 + local_8 + param_4),(undefined4 *)(iVar3 + local_8),uVar4);
    }
    FUN_00414aa0(param_5,(undefined4 *)(iVar6 + local_8),param_6);
    if (iVar7 < 0) {
      FUN_0041ee20(param_1,iVar7 + iVar1);
    }
    return iVar3;
  }
  if (iVar6 < 0) {
    return -1;
  }
  return param_2 + iVar6;
}


