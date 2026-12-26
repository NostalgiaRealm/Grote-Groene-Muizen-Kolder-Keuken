
/* ==== FUN_00489800 @ 00489800 ==== 
 * signature: undefined4 __stdcall FUN_00489800(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 * param_7, undefined4 * param_8)
 * body: 00489800-00489e36
 */

undefined4
FUN_00489800(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7,undefined4 *param_8)

{
  byte bVar1;
  bool bVar2;
  ushort uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  ushort uVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  short sVar13;
  ushort uVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  ushort local_408;
  undefined4 local_404;
  byte *local_400 [256];
  
  bVar2 = true;
  uVar3 = param_4._2_2_ - param_3._2_2_;
  local_404 = 1;
  if ((*(short *)((int)param_1 + 0x1e) != 0x10) || (DAT_0050ef80 != 0x20)) {
    bVar2 = false;
  }
  if ((*(short *)((int)param_2 + 0x1e) != 0x10) ||
     (local_400[0] = (byte *)0x1, DAT_0050ef88 != 0x20)) {
    local_400[0] = (byte *)0x0;
  }
  uVar14 = *(ushort *)(param_1 + 1) & 0x3fff;
  local_408 = *(ushort *)(param_2 + 1) & 0x3fff;
  if ((bVar2) && (local_400[0] != (byte *)0x0)) {
    iVar5 = (int)(short)(*(ushort *)(param_2 + 1) & 0x3fff);
    puVar4 = (undefined4 *)
             (((int)(short)param_3 - (int)*(short *)((int)param_1 + 6)) * (int)(short)uVar14 +
              ((int)param_3._2_2_ - (int)(short)param_1[2]) * 4 + *param_1);
    puVar11 = (undefined4 *)
              (((int)(short)param_5 - (int)*(short *)((int)param_2 + 6)) * iVar5 +
               ((int)param_5._2_2_ - (int)(short)param_2[2]) * 4 + *param_2);
    if ((short)param_3 < (short)param_4) {
      sVar13 = (short)param_4 - (short)param_3;
      do {
        puVar15 = puVar4;
        puVar19 = puVar11;
        for (uVar6 = (int)(short)uVar3 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar19 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar19 = puVar19 + 1;
        }
        for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined1 *)puVar19 = *(undefined1 *)puVar15;
          puVar15 = (undefined4 *)((int)puVar15 + 1);
          puVar19 = (undefined4 *)((int)puVar19 + 1);
        }
        puVar4 = (undefined4 *)((int)puVar4 + (int)(short)uVar14);
        puVar11 = (undefined4 *)((int)puVar11 + iVar5);
        sVar13 = sVar13 + -1;
      } while (sVar13 != 0);
    }
  }
  else if ((DAT_005188fc == 0) || ((!bVar2 || (DAT_0050ef88 != 8)))) {
    if (DAT_0050ef80 == 8) {
      if (local_400[0] != (byte *)0x0) {
        FUN_0048a780(*(int **)((int)param_1 + 0x2a),(int)local_400);
        pbVar12 = (byte *)((((int)(short)param_3 - (int)*(short *)((int)param_1 + 6)) *
                            (int)(short)uVar14 - (int)(short)param_1[2]) + (int)param_3._2_2_ +
                          *param_1);
        pbVar16 = (byte *)(((int)(short)param_5 - (int)*(short *)((int)param_2 + 6)) *
                           (int)(short)local_408 + ((int)param_5._2_2_ - (int)(short)param_2[2]) * 4
                          + *param_2);
        while( true ) {
          if ((short)param_4 <= (short)param_3) {
            return 1;
          }
          pbVar17 = pbVar12;
          if ((((uint)(pbVar12 + (short)uVar14 + -1) ^ (uint)pbVar12) & 0xffff0000) != 0) {
            uVar6 = (uint)(short)uVar3;
            FUN_00483fe0(uVar6);
            if (DAT_00518918 == (byte *)0x0) {
              return 0;
            }
            pbVar9 = pbVar12;
            pbVar18 = DAT_00518918;
            for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pbVar18 = *(undefined4 *)pbVar9;
              pbVar9 = pbVar9 + 4;
              pbVar18 = pbVar18 + 4;
            }
            for (uVar6 = uVar6 & 3; pbVar17 = DAT_00518918, uVar6 != 0; uVar6 = uVar6 - 1) {
              *pbVar18 = *pbVar9;
              pbVar9 = pbVar9 + 1;
              pbVar18 = pbVar18 + 1;
            }
          }
          uVar6 = ((uint)(pbVar16 + (short)local_408 + -1) ^ (uint)pbVar16) & 0xffff0000;
          pbVar9 = pbVar16;
          if ((uVar6 != 0) &&
             (FUN_0048a8a0((int)(short)uVar3 << 2), pbVar9 = DAT_0051890c,
             DAT_0051890c == (byte *)0x0)) break;
          uVar10 = uVar3;
          if (0 < (short)uVar3) {
            do {
              uVar10 = uVar10 - 1;
              *(byte **)pbVar9 = local_400[*pbVar17];
              pbVar9 = pbVar9 + 4;
              pbVar17 = pbVar17 + 1;
            } while (uVar10 != 0);
          }
          if (uVar6 != 0) {
            pbVar17 = DAT_0051890c;
            pbVar9 = pbVar16;
            for (uVar6 = (int)(short)uVar3 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined4 *)pbVar9 = *(undefined4 *)pbVar17;
              pbVar17 = pbVar17 + 4;
              pbVar9 = pbVar9 + 4;
            }
          }
          param_3._0_2_ = (short)param_3 + 1;
          pbVar12 = pbVar12 + (short)uVar14;
          pbVar16 = pbVar16 + (short)local_408;
        }
        return 0;
      }
      if ((DAT_0050ef88 == 8) && (*(int *)*param_8 == *(int *)*param_7)) {
        puVar4 = (undefined4 *)
                 ((((int)(short)param_3 - (int)*(short *)((int)param_1 + 6)) * (int)(short)uVar14 -
                  (int)(short)param_1[2]) + (int)param_3._2_2_ + *param_1);
        puVar11 = (undefined4 *)
                  ((((int)(short)param_5 - (int)*(short *)((int)param_2 + 6)) *
                    (int)(short)local_408 - (int)(short)param_2[2]) + (int)param_5._2_2_ + *param_2)
        ;
        if ((short)param_4 <= (short)param_3) {
          return 1;
        }
        sVar13 = (short)param_4 - (short)param_3;
        do {
          puVar15 = puVar4;
          puVar19 = puVar11;
          for (uVar6 = (uint)(int)(short)uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar19 = *puVar15;
            puVar15 = puVar15 + 1;
            puVar19 = puVar19 + 1;
          }
          for (uVar6 = (int)(short)uVar3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar19 = *(undefined1 *)puVar15;
            puVar15 = (undefined4 *)((int)puVar15 + 1);
            puVar19 = (undefined4 *)((int)puVar19 + 1);
          }
          puVar4 = (undefined4 *)((int)puVar4 + (int)(short)uVar14);
          puVar11 = (undefined4 *)((int)puVar11 + (int)(short)local_408);
          sVar13 = sVar13 + -1;
        } while (sVar13 != 0);
        return 1;
      }
    }
    if ((((DAT_0050ef80 == 1) && (DAT_0050ef88 == 1)) &&
        (uVar6 = (int)param_3._2_2_ - (int)(short)param_1[2], (uVar6 & 3) == 0)) &&
       ((uVar8 = (int)param_5._2_2_ - (int)(short)param_2[2], (uVar8 & 3) == 0 && ((uVar3 & 3) == 0)
        ))) {
      local_400[0] = (byte *)(((int)(short)param_3 - (int)*(short *)((int)param_1 + 6)) *
                              (int)(short)uVar14 + ((int)(uVar6 + ((int)uVar6 >> 0x1f & 7U)) >> 3) +
                             *param_1);
      pbVar12 = (byte *)(((int)(short)param_5 - (int)*(short *)((int)param_2 + 6)) *
                         (int)(short)local_408 + ((int)(uVar8 + ((int)uVar8 >> 0x1f & 7U)) >> 3) +
                        *param_2);
      if ((short)param_3 < (short)param_4) {
        sVar13 = (short)param_4 - (short)param_3;
        uVar6 = (uint)(short)((int)((int)(short)uVar3 + ((int)(short)uVar3 >> 0x1f & 7U)) >> 3);
        do {
          pbVar16 = local_400[0];
          pbVar17 = pbVar12;
          for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pbVar17 = *(undefined4 *)pbVar16;
            pbVar16 = pbVar16 + 4;
            pbVar17 = pbVar17 + 4;
          }
          for (uVar8 = uVar6 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *pbVar17 = *pbVar16;
            pbVar16 = pbVar16 + 1;
            pbVar17 = pbVar17 + 1;
          }
          pbVar12 = pbVar12 + (short)local_408;
          local_400[0] = local_400[0] + (short)uVar14;
          sVar13 = sVar13 + -1;
        } while (sVar13 != 0);
      }
    }
    else {
      local_404 = 0;
    }
  }
  else {
    pbVar12 = (byte *)(((int)(short)param_3 - (int)*(short *)((int)param_1 + 6)) *
                       (int)(short)uVar14 + ((int)param_3._2_2_ - (int)(short)param_1[2]) * 4 +
                      *param_1);
    pbVar16 = (byte *)((((int)(short)param_5 - (int)*(short *)((int)param_2 + 6)) *
                        (int)(short)local_408 - (int)(short)param_2[2]) + (int)param_5._2_2_ +
                      *param_2);
    for (; (short)param_3 < (short)param_4; param_3._0_2_ = (short)param_3 + 1) {
      local_400[0] = pbVar12 + (short)uVar14;
      pbVar17 = pbVar12 + 1;
      if ((((uint)(pbVar12 + 1) ^ (uint)local_400[0]) & 0xffff0000) != 0) {
        FUN_00483fe0((short)uVar3 * 4);
        if (DAT_00518918 == (byte *)0x0) {
          return 0;
        }
        pbVar9 = DAT_00518918;
        for (uVar6 = (int)(short)uVar3 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pbVar9 = *(undefined4 *)pbVar12;
          pbVar12 = pbVar12 + 4;
          pbVar9 = pbVar9 + 4;
        }
        for (iVar5 = 0; pbVar17 = DAT_00518918, iVar5 != 0; iVar5 = iVar5 + -1) {
          *pbVar9 = *pbVar12;
          pbVar12 = pbVar12 + 1;
          pbVar9 = pbVar9 + 1;
        }
      }
      uVar6 = ((uint)(pbVar16 + (short)local_408 + -1) ^ (uint)pbVar16) & 0xffff0000;
      pbVar12 = pbVar16;
      if ((uVar6 != 0) &&
         (FUN_0048a8a0((int)(short)uVar3), pbVar12 = DAT_0051890c, DAT_0051890c == (byte *)0x0)) {
        return 0;
      }
      uVar10 = uVar3;
      if (0 < (short)uVar3) {
        do {
          bVar1 = *pbVar17;
          pbVar17 = pbVar17 + 4;
          *pbVar12 = bVar1;
          uVar10 = uVar10 - 1;
          pbVar12 = pbVar12 + 1;
        } while (uVar10 != 0);
      }
      if (uVar6 != 0) {
        pbVar12 = DAT_0051890c;
        pbVar17 = pbVar16;
        for (uVar6 = (uint)(int)(short)uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pbVar17 = *(undefined4 *)pbVar12;
          pbVar12 = pbVar12 + 4;
          pbVar17 = pbVar17 + 4;
        }
        for (uVar6 = (int)(short)uVar3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pbVar17 = *pbVar12;
          pbVar12 = pbVar12 + 1;
          pbVar17 = pbVar17 + 1;
        }
      }
      pbVar12 = local_400[0];
      pbVar16 = pbVar16 + (short)local_408;
    }
  }
  return local_404;
}


