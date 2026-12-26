
/* ==== FUN_00490e00 @ 00490e00 ==== 
 * signature: undefined __stdcall FUN_00490e00(int * param_1, undefined4 * param_2, uint * param_3)
 * body: 00490e00-004910cc
 */

void FUN_00490e00(int *param_1,undefined4 *param_2,uint *param_3)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  int iVar11;
  ushort *puVar12;
  uint uVar13;
  short sVar14;
  int *piVar15;
  int *piVar16;
  ushort *puVar17;
  short local_50;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28 [10];
  
  if ((*(short *)((int)param_1 + 0x1e) == 0x10) && (sVar2 = (short)param_1[8], 0xf < sVar2)) {
    local_38 = *param_3;
    local_34 = param_3[1];
    local_30 = *param_2;
    local_2c = param_2[1];
    FUN_00402190((short *)&local_38,-DAT_00512f7a,-DAT_00512f78);
    FUN_00402190((short *)&local_30,-(short)param_1[2],-*(short *)((int)param_1 + 6));
    sVar1 = (short)local_38;
    if ((short)local_38 < 0) {
      local_38 = local_38 & 0xffff0000;
      local_30 = CONCAT22(local_30._2_2_,(short)local_30 - sVar1);
    }
    sVar1 = local_38._2_2_;
    if ((int)local_38 < 0) {
      local_38 = local_38 & 0xffff;
      local_30 = CONCAT22(local_30._2_2_ - sVar1,(short)local_30);
    }
    if (DAT_00512f7c < (short)local_34) {
      local_2c = CONCAT22(local_2c._2_2_,(short)local_2c + (DAT_00512f7c - (short)local_34));
      local_34 = CONCAT22(local_34._2_2_,DAT_00512f7c);
    }
    if (DAT_00512f7e < local_34._2_2_) {
      local_2c = CONCAT22(local_2c._2_2_ + (DAT_00512f7e - local_34._2_2_),(short)local_2c);
      local_34 = CONCAT22(DAT_00512f7e,(short)local_34);
    }
    iVar4 = *DAT_00519598;
    piVar15 = (int *)(iVar4 + 10);
    piVar16 = local_28;
    for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar16 = *piVar15;
      piVar15 = piVar15 + 1;
      piVar16 = piVar16 + 1;
    }
    uVar3 = *(ushort *)(param_1 + 1);
    uVar8 = (uint)(short)(((short)local_28[1] + 1) * 3 & 0xfffc);
    puVar5 = FUN_0040e030(uVar8 + 0x10);
    if (puVar5 != (ushort *)0x0) {
      iVar7 = (int)(short)(uVar3 & 0x3fff);
      if (sVar2 != 0x10) {
        iVar11 = (short)local_30 * iVar7 + local_30._2_2_ * 4;
      }
      else {
        iVar11 = (short)local_30 * iVar7 + local_30._2_2_ * 2;
      }
      puVar9 = (ushort *)(iVar11 + *param_1);
      sVar6 = local_2c._2_2_ - local_30._2_2_;
      for (sVar1 = (short)local_38; sVar1 < (short)local_34; sVar1 = sVar1 + 1) {
        puVar17 = (ushort *)(local_28[0] + 10 + iVar4 + ((local_28[2] - sVar1) + -1) * uVar8);
        uVar13 = ((uint)(uVar8 + (int)puVar17) ^ (uint)puVar17) & 0xffff0000;
        puVar10 = puVar5;
        if (uVar13 == 0) {
          puVar10 = puVar17;
        }
        if (sVar2 != 0x10) {
          puVar12 = puVar9;
          sVar14 = sVar6;
          if (0 < sVar6) {
            do {
              *(char *)puVar10 = (char)*puVar12;
              sVar14 = sVar14 + -1;
              *(undefined1 *)((int)puVar10 + 1) = *(undefined1 *)((int)puVar12 + 1);
              *(char *)(puVar10 + 1) = (char)puVar12[1];
              puVar10 = (ushort *)((int)puVar10 + 3);
              puVar12 = puVar12 + 2;
            } while (sVar14 != 0);
          }
        }
        else {
          puVar12 = puVar9;
          local_50 = sVar6;
          if (0 < sVar6) {
            do {
              uVar3 = *puVar12;
              *(char *)puVar10 = (char)((int)((uVar3 & 0x1f) * 0x21) >> 2);
              *(char *)((int)puVar10 + 1) = (char)((int)((uint)((uVar3 & 0x3e0) >> 5) * 0x21) >> 2);
              local_50 = local_50 + -1;
              *(char *)(puVar10 + 1) = (char)((int)((uint)((uVar3 & 0x7c00) >> 10) * 0x21) >> 2);
              puVar10 = (ushort *)((int)puVar10 + 3);
              puVar12 = puVar12 + 1;
            } while (local_50 != 0);
          }
        }
        if (uVar13 != 0) {
          puVar10 = puVar5;
          for (uVar13 = uVar8 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
            *(undefined4 *)puVar17 = *(undefined4 *)puVar10;
            puVar10 = puVar10 + 2;
            puVar17 = puVar17 + 2;
          }
          for (iVar11 = 0; iVar11 != 0; iVar11 = iVar11 + -1) {
            *(char *)puVar17 = (char)*puVar10;
            puVar10 = (ushort *)((int)puVar10 + 1);
            puVar17 = (ushort *)((int)puVar17 + 1);
          }
        }
        puVar9 = (ushort *)((int)puVar9 + iVar7);
      }
      FUN_0040dd20((uint)puVar5);
    }
  }
  return;
}


