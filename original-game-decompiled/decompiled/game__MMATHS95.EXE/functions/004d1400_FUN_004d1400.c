
/* ==== FUN_004d1400 @ 004d1400 ==== 
 * signature: undefined4 __stdcall FUN_004d1400(ushort param_1, undefined4 param_2, int * param_3, int param_4, undefined4 param_5, SIZE_T * param_6)
 * body: 004d1400-004d17c4
 */

undefined4
FUN_004d1400(ushort param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
            SIZE_T *param_6)

{
  char cVar1;
  HPALETTE h;
  uint *puVar2;
  SIZE_T SVar3;
  HANDLE pvVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  short sVar8;
  char *pcVar9;
  SIZE_T local_1c;
  char *local_18;
  uint local_14;
  uint local_10 [4];
  
  sVar8 = 0;
  do {
    if (((&DAT_0051aa98)[sVar8] == param_4) && ((&DAT_00510bb0)[sVar8] == (uint)param_1)) {
      pvVar4 = GetClipboardData((uint)param_1);
      if (pvVar4 == (HANDLE)0x0) goto LAB_004d1529;
      SVar3 = GlobalSize(pvVar4);
      local_18 = GlobalLock(pvVar4);
      if ((local_18 == (char *)0x0) || (SVar3 < 4)) {
        GlobalUnlock(pvVar4);
        goto LAB_004d1529;
      }
      FUN_00414aa0((undefined4 *)local_18,&local_1c,4);
      if (param_3 != (int *)0x0) {
        FUN_0041ee20(param_3,local_1c);
        FUN_00414aa0((undefined4 *)(local_18 + 4),(undefined4 *)*param_3,local_1c);
      }
      uVar7 = 1;
      GlobalUnlock(pvVar4);
      goto LAB_004d1531;
    }
    sVar8 = sVar8 + 1;
  } while (sVar8 < 0x18);
  if ((param_1 == 9) && (param_4 == 0x434c5554)) {
    h = GetClipboardData(9);
    if (h != (HPALETTE)0x0) {
      if (param_3 == (int *)0x0) {
        uVar7 = 1;
        GetObjectA(h,2,local_10);
        local_1c = FUN_004ace60(local_10[0]);
      }
      else {
        puVar2 = (uint *)FUN_004ad080(h);
        local_1c = FUN_004010e0((int)puVar2);
        FUN_0041ee20(param_3,local_1c);
        FUN_00414aa0((undefined4 *)*puVar2,(undefined4 *)*param_3,local_1c);
        FUN_0040b0f0(puVar2);
        uVar7 = 1;
      }
      goto LAB_004d1531;
    }
  }
  else if ((param_1 == 8) && (param_4 == 0x42495444)) {
    pvVar4 = GetClipboardData(8);
    if (pvVar4 != (HANDLE)0x0) {
      local_1c = GlobalSize(pvVar4);
      if (param_3 == (int *)0x0) {
LAB_004d1642:
        uVar7 = 1;
        goto LAB_004d1531;
      }
      FUN_00422200(param_3,local_1c);
      uVar7 = FUN_00414730();
      if ((short)uVar7 == 0) {
        local_18 = GlobalLock(pvVar4);
        if (local_18 != (char *)0x0) {
          FID_conflict__memcpy((void *)*param_3,local_18,local_1c);
          puVar2 = (uint *)FUN_00412cc0(0);
          if (puVar2 != (uint *)0x0) {
            iVar5 = FUN_00491460(puVar2,0x50494352,(int *)local_10);
            if (iVar5 == 8) {
              iVar5 = *param_3;
              *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) | 0x80000000;
              *(int *)(iVar5 + 0x18) = (int)*(short *)(*puVar2 + 2);
              *(int *)(iVar5 + 0x1c) = (int)*(short *)*puVar2;
            }
            FUN_00414330(puVar2);
          }
          GlobalUnlock(pvVar4);
          goto LAB_004d1642;
        }
        FUN_00422200(param_3,0);
      }
    }
  }
  else if ((param_1 == 1) && (param_4 == 0x54455854)) {
    pvVar4 = GetClipboardData(1);
    if (pvVar4 != (HANDLE)0x0) {
      local_18 = GlobalLock(pvVar4);
      if (local_18 != (char *)0x0) {
        uVar6 = 0xffffffff;
        pcVar9 = local_18;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        local_1c = ~uVar6 - 1;
        if (param_3 != (int *)0x0) {
          FUN_0041ee20(param_3,local_1c);
          FUN_00414aa0((undefined4 *)local_18,(undefined4 *)*param_3,local_1c);
          iVar5 = 0;
          do {
            iVar5 = FUN_00493bf0(param_3,iVar5,0x51a814,2,(undefined4 *)&DAT_0051a810,1);
          } while (-1 < iVar5);
          iVar5 = 0;
          do {
            iVar5 = FUN_00493bf0(param_3,iVar5,0x51a818,1,(undefined4 *)&DAT_0051a81c,4);
          } while (-1 < iVar5);
          local_1c = FUN_004010e0((int)param_3);
        }
        uVar7 = 1;
        GlobalUnlock(pvVar4);
        goto LAB_004d1531;
      }
    }
  }
  else if ((param_1 == 0xc) && (param_4 == 0x736e6420)) {
    pvVar4 = GetClipboardData(0xc);
    if (pvVar4 != (HANDLE)0x0) {
      local_18 = GlobalLock(pvVar4);
      if (local_18 != (char *)0x0) {
        local_1c = *(int *)(local_18 + 4) + 0x4e;
        if (param_3 == (int *)0x0) {
LAB_004d17bb:
          uVar7 = 1;
          goto LAB_004d1531;
        }
        sVar8 = FUN_004aec10((int *)&local_18,(short *)local_10,(int *)&local_14);
        if (sVar8 == 0) {
          uVar7 = FUN_004aed50((int)local_10,local_14,(int *)&param_3);
          if ((short)uVar7 == 0) {
            FUN_00414aa0((undefined4 *)local_18,(undefined4 *)(*param_3 + 0x4e),local_14);
            goto LAB_004d17bb;
          }
        }
      }
    }
  }
LAB_004d1529:
  uVar7 = 0;
  local_1c = 0xffffff9a;
LAB_004d1531:
  *param_6 = local_1c;
  return uVar7;
}


