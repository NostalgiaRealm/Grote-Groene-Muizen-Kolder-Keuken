
/* ==== FUN_00413970 @ 00413970 ==== 
 * signature: HBRUSH __thiscall FUN_00413970(void * this, short * param_1)
 * body: 00413970-00413c2d
 */

HBRUSH __thiscall FUN_00413970(void *this,short *param_1)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  HBRUSH pHVar5;
  uint uVar6;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar8;
  uint uVar7;
  undefined4 *puVar9;
  HGLOBAL pvVar10;
  ushort uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  short local_14;
  short local_12;
  undefined4 *local_10;
  int local_c;
  int local_8;
  HGLOBAL local_4;
  
  uVar8 = (undefined2)((uint)this >> 0x10);
  local_4 = (HGLOBAL)0x1;
  local_12 = *param_1;
  pHVar5 = *(HBRUSH *)(param_1 + 0xe);
  if ((((DAT_005187e0 == 0) && (param_1[7] != -1)) && (DAT_005193e4 != DAT_00518878)) &&
     ((DAT_005193c8 == 0 && (pHVar5 != (HBRUSH)0x0)))) goto LAB_00413c0c;
  if (pHVar5 != (HBRUSH)0x0) {
    FUN_00413d00(pHVar5);
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    uVar8 = extraout_var;
  }
  pvVar10 = local_4;
  if (local_12 == 1) {
    pvVar10 = (HGLOBAL)**(int **)(param_1 + 1);
    sVar1 = *(short *)((int)pvVar10 + 10);
    sVar2 = *(short *)((int)pvVar10 + 6);
    uVar3 = *(ushort *)((int)pvVar10 + 4);
    iVar4 = FUN_004010e0(*(int *)(param_1 + 3));
    uVar8 = extraout_var_00;
    if (iVar4 < (int)(((int)sVar1 - (int)sVar2) * (uVar3 & 0x3fff))) {
      local_12 = 0;
      *param_1 = 0;
    }
  }
  iVar4 = DAT_005193e0;
  if ((DAT_005187d8 != 0) && (DAT_005193e4 == DAT_00518878)) {
    local_12 = 0;
  }
  if (local_12 == 0) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(DAT_005193e0 + 0xf2);
    param_1[0x12] = *(short *)(iVar4 + 0xf6);
    pHVar5 = FUN_004134c0((byte *)(param_1 + 10),*(undefined4 *)(param_1 + 0x10),param_1[0x12],
                          *(uint *)(DAT_005193e0 + 0xf8),*(ushort *)(DAT_005193e0 + 0xfc));
  }
  else {
    if (local_12 == 1) {
      iVar4 = FUN_00486a30((int *)&local_4,&local_c,
                           CONCAT22(uVar8,*(undefined2 *)((int)pvVar10 + 0x20)),
                           (short *)((int)pvVar10 + 6));
      if (iVar4 != 0) {
        *(int *)(local_c + 4) =
             (int)*(short *)((int)pvVar10 + 0xc) - (int)*(short *)((int)pvVar10 + 8);
        *(int *)(local_c + 8) =
             (int)*(short *)((int)pvVar10 + 10) - (int)*(short *)((int)pvVar10 + 6);
        *(undefined2 *)(local_c + 0xe) = *(undefined2 *)((int)pvVar10 + 0x20);
        *(int *)(local_c + 0x20) = *(short *)(**(int **)((int)pvVar10 + 0x2a) + 6) + 1;
        FUN_0041dde0(*(int **)((int)pvVar10 + 0x2a),(uint *)(local_c + 0x28));
        uVar3 = *(ushort *)((int)pvVar10 + 4);
        uVar11 = uVar3 & 0x3fff;
        local_10 = (undefined4 *)
                   ((short)(*(short *)(**(int **)((int)pvVar10 + 0x2a) + 6) * 4 + 4) + 0x28 +
                   local_c);
        iVar4 = FUN_004010e0(*(int *)(param_1 + 3));
        local_14 = 0;
        puVar9 = (undefined4 *)(**(int **)(param_1 + 3) + iVar4);
        if ((int)*(short *)((int)pvVar10 + 10) != (int)*(short *)((int)pvVar10 + 6) &&
            -1 < (int)*(short *)((int)pvVar10 + 10) - (int)*(short *)((int)pvVar10 + 6)) {
          uVar6 = (uint)(short)uVar11;
          local_8 = (int)(short)((-(uVar3 & 3) & 3) + uVar11);
          do {
            puVar9 = (undefined4 *)((int)puVar9 - uVar6);
            puVar12 = puVar9;
            puVar13 = local_10;
            for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
              puVar12 = (undefined4 *)((int)puVar12 + 1);
              puVar13 = (undefined4 *)((int)puVar13 + 1);
            }
            local_14 = local_14 + 1;
            local_10 = (undefined4 *)((int)local_10 + local_8);
          } while ((int)local_14 <
                   (int)*(short *)((int)pvVar10 + 10) - (int)*(short *)((int)pvVar10 + 6));
        }
        pHVar5 = CreateDIBPatternBrush(local_4,0);
        FUN_00486ab0(local_4);
      }
    }
    else {
      if (local_12 != 2) goto LAB_00413beb;
      uVar6 = FUN_0044b280((ushort *)(param_1 + 0x10));
      pHVar5 = CreateSolidBrush(uVar6);
    }
    local_4 = (HGLOBAL)0x0;
  }
LAB_00413beb:
  if (DAT_005193c8 == 0) {
    param_1[7] = 0;
    *(HBRUSH *)(param_1 + 0xe) = pHVar5;
  }
  else {
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[7] = -1;
  }
LAB_00413c0c:
  if (local_12 != 2) {
    FUN_00413720((char *)(param_1 + 10),(int)local_4);
  }
  return pHVar5;
}


