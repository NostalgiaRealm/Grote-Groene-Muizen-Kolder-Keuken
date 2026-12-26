
/* ==== FUN_00439db0 @ 00439db0 ==== 
 * signature: undefined __stdcall FUN_00439db0(short param_1, short param_2, short * param_3)
 * body: 00439db0-0043a081
 */

void FUN_00439db0(short param_1,short param_2,short *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  byte bVar8;
  int iVar9;
  uint *puVar10;
  short local_10;
  short local_4;
  
  if (DAT_00518960 == (uint *)0x0) {
    return;
  }
  puVar10 = DAT_00518960 + 1;
  if (puVar10 == (uint *)0x0) {
    return;
  }
  iVar6 = **(int **)(*(int *)*DAT_005145d0 + 0x16);
  piVar3 = *(int **)(iVar6 + 0x2a);
  local_10 = *(short *)(*piVar3 + 6);
  sVar4 = (1 << (*(byte *)(iVar6 + 0x20) & 0x1f)) + -1;
  if (param_1 == -1) {
    if (-1 < param_2) {
      local_4 = param_2 + 1;
      do {
        sVar7 = *param_3;
        puVar2 = (undefined4 *)(*piVar3 + 10 + sVar7 * 8);
        iVar5 = *piVar3 + 8 + sVar7 * 8;
        *puVar2 = *(undefined4 *)(param_3 + 1);
        *(short *)(puVar2 + 1) = param_3[3];
        if (local_10 < sVar7) {
          local_10 = sVar7;
        }
        sVar7 = 0xff - sVar7;
        puVar1 = puVar10 + sVar7;
        *(char *)puVar1 = (char)((ushort)*(undefined2 *)puVar2 >> 8);
        *(char *)((int)puVar1 + 1) = (char)((ushort)*(undefined2 *)(iVar5 + 4) >> 8);
        *(char *)((int)puVar1 + 2) = (char)((ushort)*(undefined2 *)(iVar5 + 6) >> 8);
        bVar8 = *(byte *)((int)puVar1 + 3);
        if ((bVar8 & 1) == 0) {
          if ((sVar7 == 0) || (sVar4 == sVar7)) {
            bVar8 = bVar8 & 0xfb;
          }
          else {
            bVar8 = bVar8 | 4;
          }
          *(byte *)((int)puVar1 + 3) = bVar8;
        }
        param_3 = param_3 + 4;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
  }
  else {
    iVar9 = (int)param_1;
    iVar5 = *piVar3 + 8 + iVar9 * 8;
    puVar10 = puVar10 + (0xff - iVar9);
    sVar7 = 0;
    if (-1 < param_2) {
      do {
        *(undefined4 *)(iVar5 + 2) = *(undefined4 *)(param_3 + 1);
        *(short *)(iVar5 + 6) = param_3[3];
        *(char *)puVar10 = (char)((ushort)*(undefined2 *)(iVar5 + 2) >> 8);
        *(char *)((int)puVar10 + 1) = (char)((ushort)*(undefined2 *)(iVar5 + 4) >> 8);
        *(char *)((int)puVar10 + 2) = (char)((ushort)*(undefined2 *)(iVar5 + 6) >> 8);
        bVar8 = *(byte *)((int)puVar10 + 3);
        if ((bVar8 & 1) == 0) {
          if ((iVar9 + sVar7 == 0) || ((int)sVar4 == iVar9 + sVar7)) {
            bVar8 = bVar8 & 0xfb;
          }
          else {
            bVar8 = bVar8 | 4;
          }
          *(byte *)((int)puVar10 + 3) = bVar8;
        }
        sVar7 = sVar7 + 1;
        iVar5 = iVar5 + 8;
        param_3 = param_3 + 4;
        puVar10 = puVar10 + -1;
      } while (sVar7 <= param_2);
    }
    if ((int)local_10 < param_2 + iVar9) {
      local_10 = param_2 + param_1;
    }
  }
  *(short *)(*piVar3 + 6) = local_10;
  *(short *)((int)DAT_00518960 + 2) = local_10 + 1;
  iVar5 = FUN_0043a1e0();
  *(int *)*piVar3 = iVar5;
  iVar5 = *(int *)(iVar6 + 0x50) + 1;
  *(int *)(iVar6 + 0x50) = iVar5;
  if (iVar5 == 0) {
    *(undefined4 *)(iVar6 + 0x50) = 1;
  }
  if ((DAT_00518258 == 0) && (iVar6 = FUN_00439b70(DAT_00518960), iVar6 == 0)) {
    iVar6 = FUN_0043a280(DAT_00518960);
    DAT_00519358 = 1;
    if (iVar6 == 0) goto LAB_00439fcd;
  }
  DAT_00519358 = 0;
LAB_00439fcd:
  if (DAT_005181fc != 0) {
    if (DAT_005193c8 != 0) {
      FUN_00471c80((int)DAT_00518960);
      return;
    }
    if (DAT_00518204 == (HPALETTE)0x0) {
      DAT_0051824c = 1;
      SetPaletteEntries(DAT_0051895c,0,(uint)*(ushort *)((int)DAT_00518960 + 2),
                        (PALETTEENTRY *)(DAT_00518960 + 1));
      FUN_00410870(1);
    }
    else {
      AnimatePalette(DAT_00518204,1,*(ushort *)((int)DAT_00518960 + 2) - 2,
                     (PALETTEENTRY *)(DAT_00518960 + 2));
    }
    if (DAT_00518d10 != 0) {
      FUN_00471c40(DAT_00518d10,(int)DAT_00518960);
    }
  }
  return;
}


