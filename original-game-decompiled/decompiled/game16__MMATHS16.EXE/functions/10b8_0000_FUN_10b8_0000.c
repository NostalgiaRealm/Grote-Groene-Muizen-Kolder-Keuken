
/* ==== FUN_10b8_0000 @ 10b8:0000 ==== 
 * signature: undefined __stdcall16far FUN_10b8_0000(void)
 * body: 10b8:0000-10b8:0026;10b8:006e-10b8:009a;10b8:009c-10b8:00ec;10b8:00ee-10b8:02a2;10b8:02a4-10b8:02d0;10b8:02d2-10b8:0376;10b8:0378-10b8:03c0;10b8:03c2-10b8:047a;10b8:047c-10b8:0581
 */

/* WARNING: Removing unreachable block (ram,0x10b8017c) */

int * __stdcall16far FUN_10b8_0000(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  long *plVar7;
  long lVar8;
  bool bVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined2 unaff_SS;
  undefined4 uVar15;
  int *piVar16;
  undefined4 local_56;
  undefined4 local_4a;
  undefined4 local_46 [6];
  undefined1 local_2e [32];
  long local_e;
  undefined4 local_a;
  undefined4 *local_6;
  
                    /* Segment:    24
                       Offset:     000dc980
                       Length:     145f
                       Min Alloc:  1460
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  puVar13 = (undefined4 *)*param_1;
  iVar5 = ((int *)param_1)[1];
  piVar10 = (int *)param_1;
  switch(((int *)param_1)[4]) {
  case 0:
    lVar8 = *(long *)((int *)param_1 + 0xb);
    local_a._2_2_ = (int)((ulong)lVar8 >> 0x10);
    if (lVar8 < 0xf) {
      bVar9 = local_a._2_2_ < 1;
      local_a = lVar8;
      if ((bVar9) && ((lVar8 < 0 || ((uint)lVar8 < 0xe)))) {
        FUN_13e8_0602(*(undefined4 *)param_1);
      }
    }
    else {
      local_a = 0xe;
    }
    local_4a = (undefined4 *)CONCAT22(iVar5,puVar13);
    DAT_1610_2d6a =
         (int *)FUN_1078_1d74(local_a,puVar13 + 6,iVar5,*(undefined4 *)((int *)param_1 + 5));
    piVar10 = (int *)FUN_1250_0eb4(local_4a);
    break;
  case 1:
    ((int *)param_1 + 0xd)[0] = 0xe;
    ((int *)param_1 + 0xd)[1] = 0;
    break;
  case 2:
    puVar14 = local_46;
    for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
      puVar4 = puVar14;
      puVar14 = puVar14 + 1;
      puVar3 = puVar13;
      puVar13 = puVar13 + 1;
      *puVar4 = *puVar3;
    }
    local_6 = local_46;
    FUN_1250_0eb4(local_6,unaff_SS);
    DAT_1610_2d6a = (int *)FUN_1410_037c(0xe,local_2e,unaff_SS,*(undefined4 *)((int *)param_1 + 5));
    piVar10 = DAT_1610_2d6a;
    break;
  case 3:
    iVar12 = ((int *)param_1)[5];
    local_a = CONCAT22(((int *)param_1)[6],(undefined2)local_a);
    piVar10 = (int *)FUN_1150_0248();
    if (puVar13[5] == 0) {
      return piVar10;
    }
    FUN_1280_0e62();
    piVar16 = (int *)FUN_10d0_0d96(iVar12);
    piVar10 = (int *)piVar16;
    if ((long)piVar16 < 0x4b8) {
      piVar10 = (int *)FUN_14c0_0a34();
    }
    if (*(long *)((int *)param_1 + 0xb) == 0) {
      return piVar10;
    }
    goto LAB_10b8_01a4;
  case 4:
    if ((*(long *)((int *)param_1 + 0xb) == 0) || (puVar13[5] == 0)) {
      piVar10 = (int *)FUN_13e8_0654((int *)param_1,param_1._2_2_);
    }
    else {
      uVar6 = *(undefined2 *)(puVar13 + 5);
      local_a._2_2_ = *(undefined2 *)((int)puVar13 + 0x16);
      local_e = FUN_1098_0000();
      piVar10 = (int *)0x0;
      if (local_e != 0) {
        FUN_14c0_0a4e();
        puVar13[5] = local_e;
        FUN_13e8_0654(param_1);
        *(undefined2 *)(puVar13 + 5) = uVar6;
        *(undefined2 *)((int)puVar13 + 0x16) = local_a._2_2_;
        piVar10 = (int *)FUN_1058_0a5e(local_e);
      }
    }
    break;
  default:
    piVar10 = (int *)FUN_1050_248e((int *)param_1,param_1._2_2_);
    break;
  case 7:
  case 8:
  case 9:
  case 0x12:
  case 0x13:
    piVar10 = (int *)FUN_1040_0b0e(param_1);
    break;
  case 10:
    *(undefined4 *)((int *)param_1)[5] = 0x53435657;
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 4) = 0;
    goto LAB_10b8_0285;
  case 0xb:
    ((int *)param_1 + 0xd)[0] = 0x5657;
    ((int *)param_1 + 0xd)[1] = 0x5343;
    break;
  case 0xd:
    FUN_1048_05e2(*(undefined4 *)((int *)param_1 + 2));
    piVar10 = (int *)FUN_1068_0546();
    *(byte *)((int)puVar13 + 0xd) = *(byte *)((int)puVar13 + 0xd) & 0xf7;
    break;
  case 0xe:
    piVar10 = (int *)FUN_13e0_0cd2((int *)param_1,param_1._2_2_);
    if (puVar13[5] == 0) {
      return piVar10;
    }
    FUN_13e8_0602(puVar13,iVar5);
LAB_10b8_01a4:
    FUN_14c0_0a34();
    piVar10 = (int *)FUN_1600_2c38(*(undefined4 *)((int *)param_1 + 2),puVar13,iVar5);
    break;
  case 0xf:
    iVar5 = *param_1;
    iVar12 = ((int *)param_1)[1];
    iVar11 = FUN_13e0_0d24(*(undefined4 *)((int *)param_1 + 2),iVar5,iVar12,
                           *(undefined4 *)((int *)param_1 + 5));
    ((int *)param_1)[0xd] = iVar11;
    ((int *)param_1)[0xe] = iVar11 >> 0xf;
    if (iVar11 != 0) {
LAB_10b8_0360:
      piVar10 = (int *)FUN_1188_0498(*(undefined4 *)param_1,*(undefined4 *)((int *)param_1 + 2));
      return piVar10;
    }
    piVar10 = (int *)0x0;
    if (*(long *)(iVar5 + 0x14) != 0) {
      uVar15 = FUN_1098_0000();
      *(undefined2 *)(iVar5 + 0x14) = (int)uVar15;
      *(undefined2 *)(iVar5 + 0x16) = (int)((ulong)uVar15 >> 0x10);
      iVar5 = DAT_1610_143e;
      iVar12 = DAT_1610_143e >> 0xf;
      ((int *)param_1)[0xd] = DAT_1610_143e;
      ((int *)param_1)[0xe] = iVar12;
      piVar10 = (int *)0x0;
      if (iVar5 != 0) goto LAB_10b8_0360;
    }
    break;
  case 0x11:
    FUN_13e0_0cfa((int *)param_1,param_1._2_2_);
    uVar6 = *(undefined2 *)(puVar13 + 5);
    local_a._2_2_ = *(undefined2 *)((int)puVar13 + 0x16);
    uVar15 = FUN_10a8_1cec();
    *(int *)(puVar13 + 5) = (int)uVar15;
    *(undefined2 *)((int)puVar13 + 0x16) = (int)((ulong)uVar15 >> 0x10);
    FUN_1080_0e30(uVar6,local_a._2_2_);
    if (puVar13[5] == 0) {
LAB_10b8_03b9:
      DAT_1610_2d6a = (int *)0xff94;
    }
    else {
      local_56 = (long *)CONCAT22(iVar5,puVar13 + 5);
      FUN_1280_0e62();
      if (*local_56 == 0) goto LAB_10b8_03b9;
      FUN_13e8_0602(puVar13,iVar5);
      FUN_14c0_0a34();
      piVar10 = (int *)FUN_1600_2c38(*(undefined4 *)((int *)param_1 + 2),puVar13,iVar5);
      if (DAT_1610_2d6a == (int *)0x0) {
        return piVar10;
      }
    }
    piVar10 = DAT_1610_2d6a;
    FUN_1080_09a6();
    piVar16 = (int *)(long)(int)piVar10;
    DAT_1610_2d6a = piVar10;
LAB_10b8_042d:
    ((int *)param_1)[0xd] = (int)(int *)piVar16;
    ((int *)param_1)[0xe] = (int)((ulong)piVar16 >> 0x10);
    return (int *)piVar16;
  case 0x15:
    ((int *)param_1 + 0xd)[0] = 0x40;
    ((int *)param_1 + 0xd)[1] = 0;
    if (((*(byte *)((int)puVar13 + 0xd) & 8) != 0) && (puVar13[5] != 0)) {
      piVar16 = (int *)FUN_1068_0574(puVar13[5]);
      piVar10 = (int *)piVar16;
      puVar1 = (uint *)((int *)param_1 + 0xd);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + (int)piVar10;
      ((int *)param_1)[0xe] =
           ((int *)param_1)[0xe] + (int)((ulong)piVar16 >> 0x10) + (uint)CARRY2(uVar2,(uint)piVar10)
      ;
      return piVar10;
    }
    break;
  case 0x16:
    piVar16 = (int *)FUN_13e8_0634(puVar13 + 6,iVar5);
    goto LAB_10b8_042d;
  case 0x17:
    piVar10 = (int *)((int *)param_1)[0xb];
    iVar5 = ((int *)param_1)[0xc];
    iVar12 = *param_1;
    iVar11 = ((int *)param_1)[1];
    *(undefined4 *)piVar10 = *(undefined4 *)(iVar12 + 0x18);
    *(undefined4 *)(piVar10 + 2) = *(undefined4 *)(iVar12 + 0x1c);
LAB_10b8_0285:
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    break;
  case 0x1e:
    plVar7 = (long *)((int *)param_1)[5];
    local_6 = (undefined4 *)((int *)param_1)[6];
    lVar8 = *plVar7;
    if (lVar8 == 0x234) {
      *plVar7 = 0x240;
    }
    piVar10 = (int *)FUN_1050_248e(param_1);
    if (lVar8 == 0x234) {
      *plVar7 = 0x234;
      return piVar10;
    }
    break;
  case 0x1f:
    plVar7 = (long *)((int *)param_1)[5];
    local_6 = (undefined4 *)((int *)param_1)[6];
    lVar8 = *plVar7;
    if (lVar8 == 0x234) {
      *plVar7 = 0x240;
    }
    piVar10 = (int *)FUN_1050_248e((int *)param_1,param_1._2_2_);
    if (lVar8 == 0x234) {
      *plVar7 = 0x234;
      return piVar10;
    }
    break;
  case 0x22:
    piVar10 = (int *)FUN_1050_248e((int *)param_1,param_1._2_2_);
    if (*(long *)((int *)param_1 + 0xd) == -0x7ffbf82b) {
      piVar16 = (int *)FUN_13e8_06f6(*(undefined4 *)((int *)param_1 + 5),
                                     *(undefined4 *)((int *)param_1 + 2));
      ((int *)param_1)[0xd] = (int)(int *)piVar16;
      ((int *)param_1)[0xe] = (int)((ulong)piVar16 >> 0x10);
      piVar10 = (int *)piVar16;
    }
  }
  return piVar10;
}


