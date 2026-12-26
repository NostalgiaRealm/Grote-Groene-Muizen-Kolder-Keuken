
/* ==== FUN_00415e70 @ 00415e70 ==== 
 * signature: undefined __stdcall FUN_00415e70(int * param_1, uint param_2, size_t param_3, int param_4, undefined4 param_5, short param_6, undefined4 param_7, short param_8)
 * body: 00415e70-00416059
 */

void FUN_00415e70(int *param_1,uint param_2,size_t param_3,int param_4,undefined4 param_5,
                 short param_6,undefined4 param_7,short param_8)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  void *pvVar4;
  undefined1 *puVar5;
  void *pvVar6;
  uint uVar7;
  size_t sVar8;
  short sVar9;
  void *local_1c;
  undefined1 *local_18;
  int local_14;
  uint local_10;
  size_t local_c;
  void *local_8;
  undefined1 *local_4;
  
  sVar3 = param_8;
  if (param_8 < 2) {
    puVar5 = local_4;
    sVar2 = (short)local_4;
  }
  else {
    sVar2 = (short)param_5 / param_8;
    puVar5 = (undefined1 *)FUN_00415ce0((uint *)&DAT_00519938,(int)sVar2,(uint *)0x0);
    pvVar4 = local_1c;
    if (puVar5 == (undefined1 *)0x0) goto LAB_00416036;
  }
  local_14 = (short)param_5 * 2;
  pvVar6 = (void *)FUN_00415ce0((uint *)&DAT_00519928,(short)param_5 * 3,(uint *)&local_4);
  if (pvVar6 == (void *)0x0) {
    return;
  }
  local_c = 0;
  local_10 = param_4 + param_2;
  local_18 = local_4 + (int)pvVar6;
  sVar9 = param_6;
  pvVar4 = local_1c;
  while ((local_1c = pvVar6, local_8 = local_1c, 0 < (int)param_3 && (0 < sVar9))) {
    sVar8 = (int)local_4 - local_c;
    bVar1 = (int)param_3 <= (int)sVar8;
    if (bVar1) {
      sVar8 = param_3;
    }
    param_3 = param_3 - sVar8;
    uVar7 = FUN_00413310(param_1,(char *)((int)local_1c + local_c),sVar8);
    DAT_005125be = (short)uVar7;
    pvVar4 = local_1c;
    if (DAT_005125be != 0) break;
    if (bVar1) {
      if (local_10 != param_2 && -1 < (int)(local_10 - param_2)) {
        do {
          if (sVar9 < 1) break;
          uVar7 = FUN_00415d80((int *)&local_1c,(short)local_18 - (short)local_1c,&param_2,puVar5,
                               (short)param_5,sVar3,sVar2);
          if ((char)uVar7 == '\0') goto LAB_0041602d;
          sVar9 = sVar9 + -1;
        } while (local_10 != param_2 && -1 < (int)(local_10 - param_2));
      }
    }
    else if (local_14 < (int)local_18 - (int)local_1c) {
      do {
        if (sVar9 < 1) break;
        uVar7 = FUN_00415d80((int *)&local_1c,(short)local_18 - (short)local_1c,&param_2,puVar5,
                             (short)param_5,sVar3,sVar2);
        if ((char)uVar7 == '\0') goto LAB_0041602d;
        sVar9 = sVar9 + -1;
      } while (local_14 < (int)local_18 - (int)local_1c);
    }
    local_c = (int)local_18 - (int)local_1c;
    FID_conflict__memcpy(local_8,local_1c,local_c);
    pvVar6 = local_8;
    pvVar4 = local_1c;
  }
  goto LAB_00416036;
LAB_0041602d:
  DAT_005125be = 0x2d;
  pvVar4 = local_1c;
LAB_00416036:
  local_1c = pvVar4;
  FUN_00415d60(0x519928);
  if (1 < sVar3) {
    FUN_00415d60(0x519938);
  }
  return;
}


