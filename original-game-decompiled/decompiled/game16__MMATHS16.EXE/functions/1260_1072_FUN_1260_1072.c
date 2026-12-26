
/* ==== FUN_1260_1072 @ 1260:1072 ==== 
 * signature: undefined __stdcall16far FUN_1260_1072(void)
 * body: 1260:1072-1260:114a;1260:114c-1260:1174;1260:1176-1260:1256;1260:1258-1260:1366;1260:1368-1260:136c;1260:136e-1260:13a8;1260:13aa-1260:13e4;1260:13e6-1260:156e;1260:1570-1260:161c;1260:161e-1260:1786;1260:1788-1260:178e;1260:1790-1260:17ca;1260:17cc-1260:1855
 */

void __stdcall16far
FUN_1260_1072(int param_1,ulong param_2,undefined4 param_3,char *param_4,long *param_5,
             undefined4 param_6)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  uint *puVar8;
  undefined2 unaff_SS;
  code *pcVar9;
  long lVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined *puVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  char *pcVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined1 local_21a [256];
  undefined1 local_11a;
  undefined1 local_119 [255];
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined2 local_e;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  local_c = ((ulong)param_2._2_2_ & 0x1000) << 0x10;
  FUN_10f8_0e4c(&local_11a,unaff_SS,param_3);
  uVar7 = (undefined2)((ulong)param_6 >> 0x10);
  iVar6 = (int)param_6;
  if (*(int *)(iVar6 + 0x4a) < 10) {
    local_e = DAT_1610_0044;
    local_10 = DAT_1610_0046;
  }
  else {
    local_e = DAT_1610_003c;
    local_10 = DAT_1610_003e;
  }
  local_12 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x82) + 0x10);
  uVar18 = 0x10f8;
  iVar4 = GETDLGITEM(0x10f8,param_1);
  if (iVar4 != 0) {
    GETWINDOWRECT((uint *)&UINT_1610_1740,&local_1a,unaff_SS);
    uVar18 = 0;
    MAPWINDOWPOINTS((uint *)&UINT_1610_1740,2,&local_1a,unaff_SS,local_12);
    *(int *)((long *)param_5 + 1) = local_18;
    *(int *)((int)(long *)param_5 + 6) = local_1a;
    *(int *)((long *)param_5 + 2) = local_14;
    *(int *)((int)(long *)param_5 + 10) = local_16;
  }
  uVar14 = CONCAT22(DAT_1610_2aa8._2_2_,(undefined2)DAT_1610_2aa8);
  puVar8 = (uint *)&UINT_1610_1740;
  bVar1 = *(byte *)((long *)param_5 + 3);
  bVar3 = bVar1 & 0x7f;
  DAT_1610_00d4 = param_1;
  local_8 = iVar4;
  if (bVar3 == 7) {
    local_6 = CONCAT22(*(int *)((int)(long *)param_5 + 0xe),(uint)local_6);
    if (*param_5 != 0) {
      return;
    }
    puVar12 = (undefined4 *)
              FUN_12f8_070e(iVar4,(long *)param_5 + 1,param_5._2_2_,iVar6,uVar7,
                            *(int *)((int)(long *)param_5 + 0xe));
    if ((puVar12 != (undefined4 *)0x0) && (*(long *)((int)*puVar12 + 0x18) == 0)) {
      *(undefined1 *)((long *)param_5 + 3) = 4;
    }
    *(undefined4 **)param_5 = (undefined4 *)puVar12;
    *(int *)((int)(long *)param_5 + 2) = (int)((ulong)puVar12 >> 0x10);
    return;
  }
  if (bVar3 < 8) {
    bVar3 = bVar1 & 0x7f;
    if ((bVar1 & 0x7f) != 0) {
      if (bVar3 == 4) {
        if ((*(int *)(iVar6 + 0xa8) == 0) && (param_1 == 1)) {
          *(undefined2 *)(iVar6 + 0xa8) = 1;
        }
        if (((int)((long *)param_5)[2] - (int)((long *)param_5)[1] == 1) ||
           (*(int *)((int)(long *)param_5 + 10) - *(int *)((int)(long *)param_5 + 6) == 1)) {
          if (iVar4 == 0) {
            iVar4 = CREATEWINDOW((uint *)&UINT_1610_1740,0,DAT_1610_2d20,param_1,local_12,
                                 ((int)((long *)param_5)[2] - (int)((long *)param_5)[1]) + 1,
                                 (*(int *)((int)(long *)param_5 + 10) -
                                 *(int *)((int)(long *)param_5 + 6)) + 1,(int)((long *)param_5)[1],
                                 (int)((ulong)((long *)param_5)[1] >> 0x10),
                                 (int)(local_c | 0x40000004),(int)((local_c | 0x40000004) >> 0x10),
                                 0x152,0x1610,0x153,0x1610,uVar18);
          }
          lVar10 = GETWINDOWLONG((uint *)&UINT_1610_1740,0xfffc);
          lVar11 = CONCAT22(DAT_1610_2ac2,DAT_1610_2ac0);
          if (lVar10 != lVar11) {
            lVar11 = SETWINDOWLONG((uint *)&UINT_1610_1740,(uint *)&UINT_1610_174c,0x1300,0xfffc);
          }
LAB_1260_157f:
          DAT_1610_2ac2 = (undefined2)((ulong)lVar11 >> 0x10);
          DAT_1610_2ac0 = (undefined2)lVar11;
          *(int *)param_5 = iVar4;
          *(int *)((int)(long *)param_5 + 2) = local_12;
          return;
        }
        if ((param_1 == 1) && (*(int *)(iVar6 + 0xa8) == 0)) {
          *(undefined2 *)(iVar6 + 0xa8) = 1;
        }
        if (*param_5 != 0) {
          return;
        }
        if ((local_c._2_2_ | (uint)local_c) == 0) {
          uVar18 = 0;
        }
        else {
          uVar18 = (undefined2)CONCAT31((uint3)(byte)((local_c._2_2_ | (uint)local_c) >> 8),1);
        }
        uVar14 = 0;
      }
      else if (bVar3 == 5) {
        if (*param_5 != 0) {
          return;
        }
        if ((local_c._2_2_ | (uint)local_c) == 0) {
          uVar18 = 0;
        }
        else {
          uVar18 = (undefined2)CONCAT31((uint3)(byte)((local_c._2_2_ | (uint)local_c) >> 8),1);
        }
        uVar14 = 0x10001;
      }
      else {
        if (bVar3 != 6) {
          return;
        }
        if (*param_5 != 0) {
          return;
        }
        if ((local_c._2_2_ | (uint)local_c) == 0) {
          uVar18 = 0;
        }
        else {
          uVar18 = (undefined2)CONCAT31((uint3)(byte)((local_c._2_2_ | (uint)local_c) >> 8),1);
        }
        uVar14 = 0x10002;
      }
      uVar14 = FUN_12f8_014a(iVar4,param_1,0,uVar14,0,0,uVar18,&local_11a,unaff_SS,
                             (long *)param_5 + 1,param_5._2_2_,iVar6,uVar7,0,0);
      *(int *)param_5 = (int)uVar14;
      *(int *)((int)(long *)param_5 + 2) = (int)((ulong)uVar14 >> 0x10);
      return;
    }
    *param_5 = 0;
    if (param_4 == (char *)0x0) {
      param_4 = s_Button_1610_0143;
      param_2 = param_2 | 0x800000b;
    }
    if (iVar4 == 0) {
      local_8 = CREATEWINDOWEX((uint *)&UINT_1610_1740,0,0,DAT_1610_2d20,param_1,local_12,
                               ((int)((long *)param_5)[2] - (int)((long *)param_5)[1]) + 1,
                               (*(int *)((int)(long *)param_5 + 10) -
                               *(int *)((int)(long *)param_5 + 6)) + 1,(int)((long *)param_5)[1],
                               (int)((ulong)((long *)param_5)[1] >> 0x10),(uint)param_2,
                               param_2._2_2_ | 0x4000,0,0,(char *)param_4,
                               (int)((ulong)param_4 >> 0x10),0);
    }
    iVar6 = LSTRCMPI((uint *)&UINT_1610_1740,0x14a,0x1610,(char *)param_4);
    if (iVar6 == 0) {
      pcVar9 = (code *)GETWINDOWLONG((uint *)&UINT_1610_1740,0xfffc);
      uVar14 = CONCAT22(DAT_1610_2ab6,DAT_1610_2ab4);
      if (pcVar9 != FUN_1300_18f2) {
        uVar14 = SETWINDOWLONG((uint *)&UINT_1610_1740,0x18f2,0x1300,0xfffc);
      }
      puVar8 = (uint *)&UINT_1610_1740;
      goto LAB_1260_121f;
    }
    pcVar9 = (code *)GETWINDOWLONG((uint *)&UINT_1610_1740,0xfffc);
    uVar14 = CONCAT22(DAT_1610_2aa8._2_2_,(undefined2)DAT_1610_2aa8);
    if (pcVar9 == FUN_1268_025c) goto LAB_1260_1850;
    uVar18 = 0xfffc;
    uVar7 = 0x25c;
    iVar6 = local_8;
  }
  else {
    if (bVar3 == 0x90) {
LAB_1260_1592:
      if (*(long *)(iVar6 + 0xa0) == 0) {
        uVar14 = FUN_1158_0dd6(iVar4,(long *)param_5 + 1,param_5._2_2_,(long *)param_5 + 1,
                               param_5._2_2_);
        *(undefined2 *)(iVar6 + 0xa0) = (int)uVar14;
        *(undefined2 *)(iVar6 + 0xa2) = (int)((ulong)uVar14 >> 0x10);
      }
      puVar8 = (uint *)0x1088;
      iVar6 = FUN_1088_0756(*DAT_1610_07f2 & 1,*(undefined1 *)((int)(long *)param_5 + 0xd),local_21a
                            ,unaff_SS,(int *)((int)(long *)param_5 + 0xe),param_5._2_2_);
      local_21a[iVar6] = 0;
      local_6._2_2_ = param_2._2_2_ | 0x4080;
      uVar2 = local_6._2_2_;
      if ((local_10 + 4) * 2 < (int)((long *)param_5)[2] - (int)((long *)param_5)[1]) {
        uVar5 = 0x1044;
      }
      else {
        uVar5 = 0x80;
      }
      local_6 = CONCAT22(param_2._2_2_,(uint)param_2 | uVar5) | 0x40800000;
      if (iVar4 == 0) {
        puVar8 = (uint *)&UINT_1610_1740;
        local_8 = CREATEWINDOWEX(0x1088,0,0,DAT_1610_2d20,param_1,local_12,
                                 (int)((long *)param_5)[2] - (int)((long *)param_5)[1],
                                 (*(int *)((int)(long *)param_5 + 10) -
                                 *(int *)((int)(long *)param_5 + 6)) + 1,(int)((long *)param_5)[1],
                                 (int)((ulong)((long *)param_5)[1] >> 0x10),(uint)param_2 | uVar5,
                                 uVar2,local_21a,unaff_SS,0x161,0x1610,0);
      }
      pcVar9 = (code *)GETWINDOWLONG(puVar8,0xfffc);
      uVar14 = CONCAT22(DAT_1610_2ab2,DAT_1610_2ab0);
      if (pcVar9 != FUN_1300_1864) {
        uVar14 = SETWINDOWLONG((uint *)&UINT_1610_1740,(uint *)&UINT_1610_1864,0x1300,0xfffc);
      }
      DAT_1610_2ab2 = (undefined2)((ulong)uVar14 >> 0x10);
      DAT_1610_2ab0 = (undefined2)uVar14;
      puVar8 = (uint *)&UINT_1610_1740;
      if (*param_5 != 0) {
        puVar8 = (uint *)0x1130;
        FUN_1130_0c7c((int)*param_5,(int)((ulong)*param_5 >> 0x10));
        uVar14 = CONCAT22(DAT_1610_2ab2,DAT_1610_2ab0);
      }
      DAT_1610_2ab2 = (undefined2)((ulong)uVar14 >> 0x10);
      DAT_1610_2ab0 = (undefined2)uVar14;
      *(int *)param_5 = local_8;
      *(int *)((int)(long *)param_5 + 2) = local_12;
      uVar14 = CONCAT22(DAT_1610_2ab6,DAT_1610_2ab4);
LAB_1260_121f:
      DAT_1610_2ab6 = (undefined2)((ulong)uVar14 >> 0x10);
      DAT_1610_2ab4 = (undefined2)uVar14;
      SENDMESSAGE(puVar8,0,0,local_e,0x30);
      return;
    }
    if (0x90 < bVar3) goto LAB_1260_1850;
    if (bVar3 == 8) {
      uVar7 = FUN_12f8_0000(local_21a,unaff_SS,&local_11a,unaff_SS);
      local_6 = CONCAT22(uVar7,(uint)local_6);
      local_11a = FUN_1300_085c(1,param_1,local_21a,unaff_SS,local_119,unaff_SS);
      iVar6 = FUN_1088_0756(*DAT_1610_07f2 & 1,local_11a,local_21a,unaff_SS,local_119,unaff_SS);
      local_21a[iVar6] = 0;
      bVar1 = local_6._2_1_;
      bVar3 = local_6._2_1_ & 1;
      if (bVar3 == 1) {
        local_6 = CONCAT22(local_6._2_2_,2);
      }
      else {
        local_6 = CONCAT22(local_6._2_2_,(uint)((bVar1 & 2) == 2));
      }
      if (param_4 == (char *)0x0) {
        param_4 = s_Static_1610_015a;
      }
      if (iVar4 == 0) {
        iVar4 = CREATEWINDOW(0x1088,0,DAT_1610_2d20,param_1,local_12,
                             ((int)((long *)param_5)[2] - (int)((long *)param_5)[1]) + 1,
                             (*(int *)((int)(long *)param_5 + 10) -
                             *(int *)((int)(long *)param_5 + 6)) + 1,(int)((long *)param_5)[1],
                             (int)((ulong)((long *)param_5)[1] >> 0x10),
                             (uint)param_2 | (uint)local_6,param_2._2_2_ | 0x4000,local_21a,unaff_SS
                             ,(char *)param_4,(int)((ulong)param_4 >> 0x10),uVar18);
      }
      else {
        SETWINDOWTEXT(0x1088,local_21a);
      }
      lVar10 = GETWINDOWLONG((uint *)&UINT_1610_1740,0xfffc);
      lVar11 = CONCAT22(DAT_1610_2ac2,DAT_1610_2ac0);
      if (lVar10 != lVar11) {
        lVar11 = SETWINDOWLONG((uint *)&UINT_1610_1740,(uint *)&UINT_1610_174c,0x1300,0xfffc);
      }
      DAT_1610_2ac2 = (undefined2)((ulong)lVar11 >> 0x10);
      DAT_1610_2ac0 = (undefined2)lVar11;
      puVar8 = (uint *)&UINT_1610_1740;
      if (*param_5 != 0) {
        puVar8 = (uint *)0x1130;
        FUN_1130_0c7c((int)*param_5,(int)((ulong)*param_5 >> 0x10));
        lVar11 = CONCAT22(DAT_1610_2ac2,DAT_1610_2ac0);
      }
      DAT_1610_2ac2 = (undefined2)((ulong)lVar11 >> 0x10);
      DAT_1610_2ac0 = (undefined2)lVar11;
      uVar7 = local_e;
      if ((local_6._2_1_ & 4) == 4) {
        uVar7 = DAT_1610_0044;
      }
      local_6 = CONCAT22(local_6._2_2_,uVar7);
      SENDMESSAGE(puVar8,0,0,uVar7,0x30);
      lVar11 = CONCAT22(DAT_1610_2ac2,DAT_1610_2ac0);
      goto LAB_1260_157f;
    }
    if (bVar3 == 0x10) goto LAB_1260_1592;
    if (bVar3 == 0x20) {
      local_6 = CONCAT22(*(int *)((int)(long *)param_5 + 0xe),(uint)local_6);
      if (*param_5 == 0) {
        puVar8 = (uint *)0x1600;
        uVar14 = FUN_1600_0cb8(*(int *)((int)(long *)param_5 + 0xe));
        iVar6 = (int)((ulong)uVar14 >> 0x10);
        *(int *)param_5 = (int)uVar14;
        *(int *)((int)(long *)param_5 + 2) = iVar6;
        if (iVar6 == 0 && (int)*param_5 == 0) {
          uVar14 = FUN_1260_03cc(local_6._2_2_,0x4f4e,0x4943);
          *(int *)param_5 = (int)uVar14;
          *(int *)((int)(long *)param_5 + 2) = (int)((ulong)uVar14 >> 0x10);
        }
      }
      if (param_4 == (char *)0x0) {
        param_4 = s_Button_1610_0166;
        param_2 = param_2 | 0x800000b;
      }
      if (iVar4 == 0) {
        pcVar16 = (char *)param_4;
        uVar17 = (undefined2)((ulong)param_4 >> 0x10);
        uVar7 = 0;
        uVar15 = 0;
        goto LAB_1260_17ef;
      }
    }
    else {
      if (bVar3 != 0x40) {
        return;
      }
      local_6 = CONCAT22(*(int *)((int)(long *)param_5 + 0xe),(uint)local_6);
      if (*param_5 == 0) {
        uVar14 = FUN_1260_03cc(*(int *)((int)(long *)param_5 + 0xe),0x4354,0x5049);
        *(int *)param_5 = (int)uVar14;
        *(int *)((int)(long *)param_5 + 2) = (int)((ulong)uVar14 >> 0x10);
      }
      if (*(int *)((int)(long *)param_5 + 10) - *(int *)((int)(long *)param_5 + 6) < 3) {
        local_6 = 7;
        if ((DAT_1610_2d30 < 4) && ((DAT_1610_2d30 != 3 || (DAT_1610_2d31 < 0x95)))) {
          iVar6 = *(int *)((int)(long *)param_5 + 6);
        }
        else {
          iVar6 = *(int *)((int)(long *)param_5 + 6) + 1;
        }
        *(int *)((int)(long *)param_5 + 10) = iVar6;
      }
      else if ((int)((long *)param_5)[2] - (int)((long *)param_5)[1] < 3) {
        local_6 = 7;
        if ((DAT_1610_2d30 < 4) && ((DAT_1610_2d30 != 3 || (DAT_1610_2d31 < 0x95)))) {
          iVar6 = (int)((long *)param_5)[1];
        }
        else {
          iVar6 = (int)((long *)param_5)[1] + 1;
        }
        *(int *)((long *)param_5 + 2) = iVar6;
      }
      else {
        local_6 = 0xb;
      }
      if (iVar4 == 0) {
        uVar17 = 0x1610;
        pcVar16 = (char *)0x16e;
        uVar15 = 0x1610;
        uVar7 = 0x16d;
        param_2._0_2_ = (uint)local_6 | (uint)local_c;
        param_2._2_2_ = local_c._2_2_;
LAB_1260_17ef:
        local_8 = CREATEWINDOW(puVar8,iVar4,iVar4,DAT_1610_2d20,param_1,local_12,
                               ((int)((long *)param_5)[2] - (int)((long *)param_5)[1]) + 1,
                               (*(int *)((int)(long *)param_5 + 10) -
                               *(int *)((int)(long *)param_5 + 6)) + 1,(int)((long *)param_5)[1],
                               (int)((ulong)((long *)param_5)[1] >> 0x10),(uint)param_2,
                               param_2._2_2_ | 0x4800,uVar7,uVar15,pcVar16,uVar17,uVar18);
        puVar8 = (uint *)&UINT_1610_1740;
      }
    }
    puVar13 = (undefined *)GETWINDOWLONG(puVar8,0xfffc);
    uVar14 = CONCAT22(DAT_1610_2aa8._2_2_,(undefined2)DAT_1610_2aa8);
    if (puVar13 == &UNK_1248_0bcc) goto LAB_1260_1850;
    iVar6 = -4;
    uVar18 = 0x1248;
    uVar7 = 0xbcc;
  }
  uVar14 = SETWINDOWLONG((uint *)&UINT_1610_1740,uVar7,uVar18,iVar6);
LAB_1260_1850:
  DAT_1610_2aa8._2_2_ = (undefined2)((ulong)uVar14 >> 0x10);
  DAT_1610_2aa8._0_2_ = (undefined2)uVar14;
  return;
}


