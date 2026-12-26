
/* ==== FUN_1490_2a5a @ 1490:2a5a ==== 
 * signature: undefined __stdcall16far FUN_1490_2a5a(void)
 * body: 1490:2a5a-1490:2ab6;1490:2ab8-1490:2bf8;1490:2bfa-1490:2caa;1490:2cac-1490:2d94;1490:2d96-1490:2faa;1490:2fac-1490:2fe8
 */

undefined2 __stdcall16far
FUN_1490_2a5a(ulong param_1,undefined4 param_2,undefined2 param_3,uint param_4,undefined4 param_5,
             int param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  undefined1 extraout_AH;
  undefined2 uVar4;
  undefined1 extraout_AH_00;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined1 local_134 [262];
  int local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  int local_18;
  undefined4 local_16;
  undefined4 local_12;
  int local_e;
  undefined2 local_c;
  uint local_a;
  undefined1 local_7;
  undefined4 local_6;
  
  local_16 = 0;
  DAT_1610_2d6a = 0;
  local_12 = FUN_1170_004e((int)param_7,(int)((ulong)param_7 >> 0x10));
  iVar2 = *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + param_6 * 0x18 + 8) * 0x166 + *DAT_1610_0cc8
  ;
  local_18 = ((int *)DAT_1610_0cc8)[1];
  plVar3 = (long *)(iVar2 + -0x146);
  DAT_1610_2d92 = 0xf;
  local_a = (uint)(param_1._2_2_ != 0 || (int)param_1 != 0);
  local_7 = (param_4 & 0x10) != 0;
  iVar5 = (int)param_5;
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  cVar1 = FUN_1180_03a0(iVar5,uVar4);
  uVar6 = (undefined2)param_2;
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  if (((cVar1 == '\0') || (*(int *)(iVar5 + 8) != 0)) &&
     (cVar1 = FUN_1198_126c(uVar6,uVar10,iVar5,uVar4), cVar1 != '\0')) {
    local_e = 1;
  }
  else {
    local_e = 0;
  }
  if (local_a != 0) {
    cVar1 = FUN_1490_21f0((int)param_1,param_1._2_2_);
joined_r0x14902b12:
    if (cVar1 != '\0') goto LAB_1490_2b37;
LAB_1490_2b14:
    param_1._0_2_ = (int)local_16;
    goto LAB_1490_2e02;
  }
  if ((local_e != 0) && (*plVar3 != 0)) {
    cVar1 = FUN_1490_21f0((int)*plVar3,(int)((ulong)*plVar3 >> 0x10));
    goto joined_r0x14902b12;
  }
LAB_1490_2b37:
  FUN_1400_1178(0xffff,0x7fff);
  FUN_1490_1ff8(0,param_6,&local_2e,unaff_SS);
  FUN_1600_46e0((int)local_28,(int)((ulong)local_28 >> 0x10),(int)local_2c,
                (int)((ulong)local_2c >> 0x10),(int)*(undefined4 *)(iVar2 + -0x13c),
                (int)((ulong)*(undefined4 *)(iVar2 + -0x13c) >> 0x10));
  if ((local_a == 0) || (local_16 = param_1, *plVar3 == 0)) {
    if (*plVar3 != 0) {
      if (local_e != 0) {
        local_c = 1;
        DAT_1610_2d92 = 0x5f;
        FUN_1490_020e(CONCAT11((char)((uint)&local_2e >> 8),local_7),&local_2e,unaff_SS,(int)*plVar3
                      ,(int)((ulong)*plVar3 >> 0x10));
        if (DAT_1610_2d6a == 0) {
          DAT_1610_2d92 = 0x69;
          FUN_1490_1d3c();
          if (DAT_1610_2d6a == 0) {
            DAT_1610_2d92 = 0x73;
            if (*(int *)(iVar2 + -0x13e) < 0x4c1) {
              FUN_1490_0b58(0,&local_2e,unaff_SS,(int)*plVar3,(int)((ulong)*plVar3 >> 0x10));
            }
            else {
              FUN_1490_08fc(&local_2e,unaff_SS,(int)*plVar3,(int)((ulong)*plVar3 >> 0x10),1);
            }
            if (DAT_1610_2d6a == 0) {
              DAT_1610_2d92 = 0x7d;
              DAT_1610_2d6a = FUN_1488_1186((int)*plVar3,(int)((ulong)*plVar3 >> 0x10));
            }
          }
        }
        goto LAB_1490_2b14;
      }
      DAT_1610_2d92 = 0x87;
      local_6 = FUN_11c0_0118(uVar6,uVar10);
      uVar8 = FUN_11a8_033a(0,0,0x3935,0x4d43);
      param_1._0_2_ = (int)uVar8;
      local_16 = CONCAT22((int)((ulong)uVar8 >> 0x10),(int)local_16);
      uVar9 = (undefined2)local_6;
      uVar11 = (undefined2)((ulong)local_6 >> 0x10);
      uVar4 = FUN_10c8_10e6((int)*plVar3,(int)((ulong)*plVar3 >> 0x10));
      DAT_1610_2d6a = FUN_1388_0ec6(uVar4,uVar9,uVar11,uVar8);
      if (DAT_1610_2d6a != 0) goto LAB_1490_2e02;
      goto LAB_1490_2cf5;
    }
    local_c = 0;
    local_6 = FUN_11c0_0118(uVar6,uVar10);
    FUN_1398_03e8(local_6);
    FUN_11c0_002e(local_6);
    lVar7 = FUN_1488_10c0(CONCAT11(extraout_AH,local_7),(undefined2 *)&DAT_1610_2d6a,0x1610,uVar6,
                          uVar10);
    param_1._0_2_ = (int)lVar7;
    local_16 = CONCAT22((int)((ulong)lVar7 >> 0x10),(int)local_16);
    if ((DAT_1610_2d6a != 0) || (lVar7 == 0)) goto LAB_1490_2e02;
    DAT_1610_2d6a =
         FUN_1490_2130(0,0,CONCAT11((char)((uint)&local_2e >> 8),local_7),&local_2e,unaff_SS,lVar7,
                       plVar3,local_18);
    if (DAT_1610_2d6a != 0) goto LAB_1490_2e02;
  }
  else {
LAB_1490_2cf5:
    local_c = 2;
    FUN_1490_020e(CONCAT11((char)((uint)&local_2e >> 8),local_7),&local_2e,unaff_SS,(int)*plVar3,
                  (int)((ulong)*plVar3 >> 0x10));
    DAT_1610_2d92 = 0x91;
    DAT_1610_2d6a =
         FUN_1388_16b0((int)param_1,local_16._2_2_,(int)*plVar3,(int)((ulong)*plVar3 >> 0x10));
    if (DAT_1610_2d6a != 0) goto LAB_1490_2e02;
    iVar5 = (int)param_1;
    uVar4 = local_16._2_2_;
    uVar8 = FUN_1078_0fe8((int)*plVar3,(int)((ulong)*plVar3 >> 0x10));
    FUN_10c8_10f4(uVar8,iVar5,uVar4);
    DAT_1610_2d92 = 0x9b;
    FUN_1490_1d3c();
    if (DAT_1610_2d6a != 0) goto LAB_1490_2e02;
    if (*(int *)(iVar2 + -0x13e) < 0x4c1) {
      DAT_1610_2d92 = 0xa5;
      FUN_1490_0b58(0,&local_2e,unaff_SS,(int)param_1,local_16._2_2_);
    }
    else {
      DAT_1610_2d92 = 0xaf;
      FUN_1490_06e2();
    }
    if (DAT_1610_2d6a != 0) goto LAB_1490_2e02;
    DAT_1610_2d92 = 0xc3;
    local_16._2_2_ = (int)(local_16 >> 0x10);
    uVar4 = local_16._2_2_;
    DAT_1610_2d6a = FUN_1488_1186((int)param_1,uVar4);
    if ((DAT_1610_2d6a != 0) || (local_a != 0)) goto LAB_1490_2e02;
    FUN_10c8_0f00((int)*plVar3,(int)((ulong)*plVar3 >> 0x10));
    FUN_10c8_0b38((int)*plVar3,(int)((ulong)*plVar3 >> 0x10));
  }
  *(int *)plVar3 = (int)param_1;
  *(undefined2 *)(iVar2 + -0x144) = local_16._2_2_;
  param_1._0_2_ = 0;
  local_16 = local_16 & 0xffff;
LAB_1490_2e02:
  if (*plVar3 == 0) {
    local_6 = CONCAT22(local_16._2_2_,(int)param_1);
  }
  else {
    local_6 = *plVar3;
  }
  FUN_1548_0294();
  if (DAT_1610_2d6a == 0) {
    FUN_1490_081c(&local_2e,unaff_SS);
    FUN_1068_0546(1,*(int *)(local_2e * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 +
                    *DAT_1610_0cc8 + -0x22,((int *)DAT_1610_0cc8)[1]);
    FUN_1068_0546(1,*(int *)(local_2e * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 +
                    *DAT_1610_0cc8 + -0x1e,((int *)DAT_1610_0cc8)[1]);
    FUN_11a8_117a(local_134,unaff_SS,uVar6,uVar10);
    uVar8 = FUN_11a8_0ee4(local_134,unaff_SS);
    iVar5 = *(int *)(local_2e * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166;
    uVar6 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
    iVar2 = (int)*(undefined4 *)DAT_1610_0cc8;
    *(undefined2 *)(iVar2 + iVar5 + -0x22) = (int)uVar8;
    *(undefined2 *)(iVar2 + iVar5 + -0x20) = (int)((ulong)uVar8 >> 0x10);
    uVar8 = FUN_11a8_0ee4(local_134,unaff_SS);
    iVar5 = *(int *)(local_2e * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166;
    uVar6 = (undefined2)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10);
    iVar2 = (int)*(undefined4 *)DAT_1610_0cc8;
    *(undefined2 *)(iVar2 + iVar5 + -0x1e) = (int)uVar8;
    *(undefined2 *)(iVar2 + iVar5 + -0x1c) = (int)((ulong)uVar8 >> 0x10);
    *(undefined2 *)
     ((int)*(undefined4 *)DAT_1610_0cc8 +
      *(int *)(local_2e * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 + 0x10) = 2;
    *(undefined2 *)
     ((int)*(undefined4 *)DAT_1610_0cc8 +
      *(int *)(local_2e * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 + -0x13e) = 0x4c1;
  }
  else {
    if (*plVar3 == 0) {
      local_6 = CONCAT22(local_16._2_2_,(int)param_1);
    }
    else {
      local_6 = *plVar3;
    }
    FUN_1490_042c(&local_2e,unaff_SS,(int)local_6,(int)((ulong)local_6 >> 0x10));
    if ((local_16._2_2_ != 0 || (int)param_1 != 0) && (local_a == 0)) {
      local_6 = FUN_10c8_1106((int)param_1,local_16._2_2_);
      if (local_e == 0) {
        FUN_1398_03e8(local_6);
      }
      else {
        FUN_1398_02a0(0,0,local_6);
      }
      FUN_10c8_0f00((int)param_1,local_16._2_2_);
      FUN_10c8_0b38((int)param_1,local_16._2_2_);
    }
  }
  DAT_1610_2dc0 = DAT_1610_2d6a;
  DAT_1610_2d6a = 0;
  FUN_1170_004e((int)local_12,(int)((ulong)local_12 >> 0x10));
  return CONCAT11(extraout_AH_00,DAT_1610_2dc0 == 0);
}


