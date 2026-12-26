
/* ==== FUN_0043f7a0 @ 0043f7a0 ==== 
 * signature: undefined __stdcall FUN_0043f7a0(uint * param_1, uint * param_2, uint * param_3, uint * param_4, uint * param_5, uint * param_6)
 * body: 0043f7a0-0043fe78
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043f7a0(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
                 uint *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  HGDIOBJ ho;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  short sVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  int *piVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  bVar11 = false;
  bVar10 = false;
  if ((((int)(short)param_4[1] - (int)(short)*param_4) + (int)(short)*param_5 ==
       (int)(short)param_5[1]) &&
     (((int)(short)param_6[1] - (int)(short)*param_6) + (int)(short)*param_5 ==
      (int)(short)param_5[1])) {
    if ((((int)*(short *)((int)param_4 + 6) - (int)*(short *)((int)param_4 + 2)) +
         (int)*(short *)((int)param_5 + 2) == (int)*(short *)((int)param_5 + 6)) &&
       (((int)*(short *)((int)param_6 + 6) - (int)*(short *)((int)param_6 + 2)) +
        (int)*(short *)((int)param_5 + 2) == (int)*(short *)((int)param_5 + 6))) {
      if (((byte)((ushort)(short)param_1[1] >> 8) & 0xc0) == 0xc0) {
        param_1 = *(uint **)*param_1;
      }
      if (((byte)((ushort)(short)param_3[1] >> 8) & 0xc0) == 0xc0) {
        param_3 = *(uint **)*param_3;
      }
      if (*(short *)((int)param_1 + 10) <= *(short *)((int)param_1 + 6)) {
        DAT_00513854 = 0;
        return;
      }
      bVar19 = (*param_1 & 0xffff0000) == 0;
      bVar20 = (*param_3 & 0xffff0000) == 0;
      uVar21 = FUN_00408540(param_1,(uint *)&DAT_005138c0);
      piVar13 = (int *)uVar21;
      uVar21 = FUN_00408540(param_3,(uint *)&DAT_00513860);
      piVar14 = (int *)uVar21;
      uVar21 = FUN_00408540(param_2,(uint *)&DAT_00513920);
      iVar15 = (int)uVar21;
      if (((short)param_3[1] < 0) && ((piVar14[0xe] == 0 || (bVar11 = true, piVar14[0x10] == 0)))) {
        bVar11 = false;
      }
      if (((short)param_1[1] < 0) && ((piVar13[0xe] == 0 || (bVar10 = true, piVar13[0x10] == 0)))) {
        bVar10 = false;
      }
      if (((bVar19) || (bVar10)) || (bVar7 = true, (*(byte *)((int)piVar13 + 0x32) & 0x20) == 0)) {
        bVar7 = false;
      }
      if (((bVar20) || (bVar11)) || (bVar8 = true, (*(byte *)((int)piVar14 + 0x32) & 0x20) == 0)) {
        bVar8 = false;
      }
      if (((bVar19) || (bVar10)) ||
         (((*(byte *)((int)piVar13 + 0x32) & 0x10) == 0 || (bVar9 = true, bVar7)))) {
        bVar9 = false;
      }
      if ((((bVar20) || (bVar11)) || ((*(byte *)((int)piVar14 + 0x32) & 0x10) == 0)) ||
         (bVar6 = true, bVar8)) {
        bVar6 = false;
      }
      if ((((((!bVar7) || ((!bVar20 && (!bVar11)))) && ((!bVar9 || ((!bVar20 && (!bVar11)))))) &&
           ((!bVar8 || ((!bVar19 && (!bVar10)))))) && ((!bVar9 || ((!bVar8 && (!bVar6)))))) &&
         ((!bVar7 || ((!bVar6 && (!bVar8)))))) {
        FUN_00489fe0(param_1,param_2,param_3,param_4,param_5,param_6);
        DAT_00513854 = 0;
        return;
      }
      local_18 = *param_4;
      local_14 = (int *)param_4[1];
      local_20 = (int *)*param_6;
      local_1c = param_6[1];
      local_8 = *param_5;
      if (*(int *)(DAT_005193e0 + 0xe) != 0) {
        if (bVar19) {
          FUN_0048e150((short *)&local_18);
        }
        if (bVar20) {
          FUN_0048e150((short *)&local_20);
        }
      }
      puVar17 = (uint *)(DAT_00512fec + 2);
      if (((byte)((ushort)*(undefined2 *)(DAT_00512fec + 6) >> 8) & 0xc0) == 0xc0) {
        puVar17 = *(uint **)*puVar17;
      }
      if (param_3 == puVar17) {
        uVar1 = *(undefined4 *)(**(int **)(DAT_00512fec + 0x1c) + 2);
        uVar2 = *(undefined4 *)(**(int **)(DAT_00512fec + 0x1c) + 6);
        local_10._0_2_ = (short)uVar1;
        local_10._0_2_ = (short)local_10 - (short)local_20;
        if (0 < (short)local_10) {
          local_20 = (int *)CONCAT22(local_20._2_2_,(short)local_20 + (short)local_10);
          local_18 = CONCAT22(local_18._2_2_,(short)local_18 + (short)local_10);
        }
        local_10._2_2_ = (short)((uint)uVar1 >> 0x10);
        local_10._2_2_ = local_10._2_2_ - local_20._2_2_;
        if (0 < local_10._2_2_) {
          local_20 = (int *)CONCAT22(local_20._2_2_ + local_10._2_2_,(short)local_20);
          local_18 = CONCAT22(local_18._2_2_ + local_10._2_2_,(short)local_18);
        }
        local_c._0_2_ = (short)uVar2;
        local_c._0_2_ = (short)local_c - (short)local_1c;
        if ((short)local_c < 0) {
          local_1c = CONCAT22(local_1c._2_2_,(short)local_1c + (short)local_c);
          local_14 = (int *)CONCAT22(local_14._2_2_,(short)local_14 + (short)local_c);
        }
        local_c._2_2_ = (short)((uint)uVar2 >> 0x10);
        sVar12 = local_c._2_2_ - local_1c._2_2_;
        local_10 = (short *)uVar1;
        local_c = uVar2;
        if (sVar12 < 0) {
          local_1c = CONCAT22(local_1c._2_2_ + sVar12,(short)local_1c);
          local_14 = (int *)CONCAT22(local_14._2_2_ + sVar12,(short)local_14);
        }
      }
      if ((int)local_14._2_2_ == (int)local_18._2_2_ ||
          (int)local_14._2_2_ - (int)local_18._2_2_ < 0) {
        DAT_00513854 = 0;
        return;
      }
      if ((int)(short)local_14 == (int)(short)local_18 ||
          (int)(short)local_14 - (int)(short)local_18 < 0) {
        DAT_00513854 = 0;
        return;
      }
      if ((int)local_1c._2_2_ == (int)local_20._2_2_ ||
          (int)local_1c._2_2_ - (int)local_20._2_2_ < 0) {
        DAT_00513854 = 0;
        return;
      }
      if ((int)(short)local_1c == (int)(short)local_20 ||
          (int)(short)local_1c - (int)(short)local_20 < 0) {
        DAT_00513854 = 0;
        return;
      }
      _DAT_005138b8 = local_18;
      _DAT_005138bc = local_14;
      _DAT_00513858 = local_20;
      _DAT_0051385c = local_1c;
      if ((DAT_0051931c == (undefined4 *)0x0) &&
         (DAT_0051931c = FUN_0040ac10(0x2c), DAT_0051931c == (undefined4 *)0x0)) {
        DAT_00513854 = 0;
        return;
      }
      if (DAT_00519320 == (int *)0x0) {
        DAT_00519320 = (int *)FUN_0040f800();
        if (DAT_00519320 == (int *)0x0) {
          DAT_00513854 = 0;
          return;
        }
        uVar16 = FUN_0041ee20(DAT_00519320,0x16);
        if ((char)uVar16 != '\0') {
          *(undefined2 *)*DAT_00519320 = 0x14;
          ho = *(HGDIOBJ *)(*DAT_00519320 + 10);
          if (((ho != (HGDIOBJ)0x0) && (DAT_0051942c != ho)) && (DAT_00519430 != ho)) {
            DeleteObject(ho);
          }
          *(undefined4 *)(*DAT_00519320 + 10) = 0;
          *(undefined4 **)(*DAT_00519320 + 0xe) = DAT_0051931c;
          *(undefined4 *)(*DAT_00519320 + 0x12) = 0;
        }
      }
      local_10 = (short *)(iVar15 + 6);
      iVar3 = *DAT_00519320;
      uVar1 = *(undefined4 *)(iVar15 + 10);
      *(undefined4 *)(iVar3 + 2) = *(undefined4 *)local_10;
      *(undefined4 *)(iVar3 + 6) = uVar1;
      FUN_00402190((short *)(*DAT_00519320 + 2),*(short *)((int)param_6 + 2) - local_8._2_2_,
                   (short)*param_6 - (short)local_8);
      puVar4 = (undefined4 *)**(undefined4 **)(*DAT_00519320 + 0xe);
      *puVar4 = 0x28;
      puVar4[1] = (int)*(short *)(iVar15 + 0xc) - (int)*(short *)(iVar15 + 8);
      piVar18 = (int *)0x0;
      puVar4[2] = (int)*(short *)(iVar15 + 10) - (int)*local_10;
      *(undefined2 *)(puVar4 + 3) = 1;
      *(undefined2 *)((int)puVar4 + 0xe) = 1;
      puVar4[4] = 0;
      puVar4[5] = 0xffffffff;
      puVar4[6] = 0xaf0;
      puVar4[7] = 0xaf0;
      puVar4[8] = 2;
      puVar4[9] = iVar15;
      if ((short)param_1[1] < 0) {
        if ((bVar19) || (bVar10)) {
          piVar18 = *(int **)(**(int **)(*(int *)*DAT_005145d0 + 0x16) + 0x2a);
        }
        else {
          piVar18 = *(int **)((int)piVar13 + 0x2a);
        }
      }
      piVar5 = *(int **)(**(int **)(*(int *)*DAT_005145d0 + 0x16) + 0x2a);
      DAT_00513854 = FUN_004086b0((int)piVar14,0);
      if ((bVar7) && ((bVar20 || (bVar11)))) {
        FUN_004884a0(piVar13,(int)piVar14,local_18,local_14,local_20,local_1c,0,0xcc0020,piVar18,
                     piVar5,DAT_00519320);
        DAT_00513854 = 0;
        return;
      }
      if ((bVar9) && ((bVar20 || (bVar11)))) {
        FUN_00438e20(piVar13,(int)piVar14,local_18,local_14,local_20,local_1c,0,piVar18,piVar5,
                     DAT_00519320);
        DAT_00513854 = 0;
        return;
      }
      if ((bVar8) && ((bVar19 || (bVar10)))) {
        FUN_0048a630(piVar13,(int)piVar14,local_18,local_14,local_20,local_1c,0);
        DAT_00513854 = 0;
        return;
      }
      FUN_0040d250(piVar13,piVar14,local_18,local_14,local_20,local_1c,0,piVar18,piVar5,DAT_00519320
                  );
      DAT_00513854 = 0;
      return;
    }
  }
  FUN_00408a90(param_1,param_3,param_4,param_6,2,(uint *)0x0);
  FUN_00408a90(param_2,param_3,param_5,param_6,3,(uint *)0x0);
  FUN_00408a90(param_1,param_3,param_4,param_6,2,(uint *)0x0);
  DAT_00513854 = 0;
  return;
}


