
/* ==== FUN_00486300 @ 00486300 ==== 
 * signature: uint * __stdcall FUN_00486300(undefined4 * param_1, byte * param_2)
 * body: 00486300-004866ab
 */

uint * FUN_00486300(undefined4 *param_1,byte *param_2)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  HBITMAP pHVar7;
  uint *puVar8;
  short sVar9;
  undefined4 *puVar10;
  undefined4 local_24;
  ushort uStack_22;
  undefined4 *local_20;
  undefined4 **local_1c;
  uint *local_18;
  uint *local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar8 = (uint *)0x0;
  local_20 = param_1;
  local_1c = (undefined4 **)0x0;
  local_18 = (uint *)0x0;
  local_14 = (uint *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    FUN_00486150((int)param_1,(short *)&local_8);
    local_20[4] = local_20[4] & 0x7fffffff;
    sVar9 = *(short *)((int)local_20 + 0xe);
    if (sVar9 == 0x18) {
      sVar9 = 0x20;
    }
    iVar3 = FUN_004141f0(sVar9,local_4._2_2_ - local_8._2_2_,&uStack_22);
    if (iVar3 != 0) {
      uVar4 = FUN_004392d0(*(short *)((int)local_20 + 0xe));
      uVar2 = (ushort)uVar4;
      uVar6 = local_20[8];
      if (uVar6 == 0) {
        uVar6 = uVar4 & 0xffff;
      }
      local_10 = (uVar6 & 0xffff) * 4 + 0x28;
      if ((uVar2 != 0) && (uVar2 < (ushort)uVar6)) {
        uVar6 = uVar4 & 0xffff;
        local_20[8] = uVar4 & 0xffff;
      }
      if (((DAT_00518c84 != (ushort *)0x0) ||
          (DAT_00518c84 = FUN_0040e030(1), DAT_00518c84 != (ushort *)0x0)) &&
         (puVar8 = thunk_FUN_0040de60(), puVar8 != (uint *)0x0)) {
        *(ushort **)*puVar8 = DAT_00518c84;
        *(ushort *)(*puVar8 + 4) = uStack_22 | 0x8000;
        uVar4 = *puVar8;
        *(undefined4 *)(uVar4 + 6) = local_8;
        *(undefined4 *)(uVar4 + 10) = local_4;
        *(short *)(*puVar8 + 0x20) = sVar9;
        uVar4 = *puVar8;
        if (*(short *)(uVar4 + 0x20) < 9) {
          *(undefined2 *)(uVar4 + 0x1e) = 0;
          *(undefined2 *)(*puVar8 + 0x22) = 1;
          *(short *)(*puVar8 + 0x24) = sVar9;
        }
        else {
          *(undefined2 *)(uVar4 + 0x1e) = 0x10;
          *(undefined2 *)(*puVar8 + 0x22) = 3;
          uVar4 = *puVar8;
          if (*(short *)(uVar4 + 0x20) == 0x10) {
            *(undefined2 *)(uVar4 + 0x24) = 5;
          }
          else {
            *(undefined2 *)(uVar4 + 0x24) = 8;
            if (*(short *)(*puVar8 + 0x20) == 0x20) {
              *(undefined2 *)(*puVar8 + 0x22) = 4;
            }
          }
        }
        if ((((*(char *)((int)param_1 + 0x2a) != -1) || (*(char *)(param_1 + 10) != -1)) ||
            ((*(char *)((int)param_1 + 0x29) != -1 ||
             ((uVar4 = uVar6 & 0xffff, *(char *)((int)param_1 + uVar4 * 4 + 0x26) != '\0' ||
              (*(char *)(param_1 + uVar4 + 9) != '\0')))))) ||
           (local_c = 0, *(char *)((int)param_1 + uVar4 * 4 + 0x25) != '\0')) {
          local_c = 1;
        }
        FUN_0041bb60(*(uint **)(*puVar8 + 0x2a));
        piVar5 = FUN_00485fe0((int)local_20,(ushort)uVar6,uVar2,local_c,(int *)0x0);
        *(int **)(*puVar8 + 0x2a) = piVar5;
        uVar6 = FUN_00402160(local_20[1],
                             CONCAT22((short)((uint)piVar5 >> 0x10),
                                      *(undefined2 *)((int)local_20 + 0xe)));
        uVar6 = local_20[2] * (uVar6 & 0xffff);
        if (local_20[4] != 0) {
          local_18 = FUN_0040ac10(local_10);
          if ((local_18 == (uint *)0x0) || (local_14 = FUN_0040ac10(uVar6), local_14 == (uint *)0x0)
             ) {
            FUN_00413ed0(puVar8);
            puVar8 = (uint *)0x0;
            goto LAB_0048667e;
          }
          puVar10 = (undefined4 *)*local_18;
          for (uVar4 = local_10 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar10 = *param_1;
            param_1 = param_1 + 1;
            puVar10 = puVar10 + 1;
          }
          for (uVar4 = local_10 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar10 = *(undefined1 *)param_1;
            param_1 = (undefined4 *)((int)param_1 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          FUN_004861a0((int)local_20,param_2,(byte *)*local_14);
          param_2 = (byte *)*local_14;
          local_20 = (undefined4 *)*local_18;
          param_1 = (undefined4 *)*local_18;
          local_20[4] = 0;
          local_20[5] = uVar6;
        }
        local_20[5] = uVar6;
        if (local_20[4] == 0) {
          if ((uVar6 != 0) &&
             (local_1c = (undefined4 **)FUN_0040ac10(local_10), local_1c != (undefined4 **)0x0)) {
            FUN_00414aa0(param_1,*local_1c,local_10);
            uVar4 = *puVar8;
            pHVar7 = CreateDIBSection(DAT_005193e4,(BITMAPINFO *)*local_1c,0,(void **)(uVar4 + 0x4c)
                                      ,(HANDLE)0x0,0);
            *(HBITMAP *)(uVar4 + 0x3c) = pHVar7;
            if (*(int *)(*puVar8 + 0x3c) == 0) {
              FUN_0040b0f0((uint *)local_1c);
              local_1c = (undefined4 **)0x0;
            }
            else {
              FUN_00414aa0((undefined4 *)param_2,*(undefined4 **)(*puVar8 + 0x4c),uVar6);
              *(undefined2 *)(*puVar8 + 0x32) = 0x400;
            }
          }
          if (local_1c == (undefined4 **)0x0) {
            FUN_00413ed0(puVar8);
            puVar8 = (uint *)0x0;
            goto LAB_0048667e;
          }
        }
        else {
          local_1c = &local_20;
        }
        *(undefined4 ***)(*puVar8 + 0x48) = local_1c;
        *(ushort *)(*puVar8 + 0x32) = *(ushort *)(*puVar8 + 0x32) | 0x220;
        if ((local_c != 0) && (*(short *)(*puVar8 + 0x20) < 9)) {
          pbVar1 = (byte *)(*puVar8 + 0x33);
          *pbVar1 = *pbVar1 | 1;
        }
        if (local_20[4] != 0) {
          DAT_00518928 = param_2;
          FUN_004847a0(*puVar8,6,0,(short)(*local_1c)[8]);
          DAT_00518928 = (byte *)0x0;
          *(undefined4 *)(*puVar8 + 0x48) = 0;
          *(ushort *)(*puVar8 + 0x32) = *(ushort *)(*puVar8 + 0x32) & 0xffdf;
        }
      }
    }
  }
LAB_0048667e:
  if (local_18 != (uint *)0x0) {
    FUN_0040b0f0(local_18);
  }
  if (local_14 != (uint *)0x0) {
    FUN_0040b0f0(local_14);
  }
  return puVar8;
}


