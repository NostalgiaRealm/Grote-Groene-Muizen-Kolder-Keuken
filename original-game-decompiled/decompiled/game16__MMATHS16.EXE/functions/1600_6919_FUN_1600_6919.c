
/* ==== FUN_1600_6919 @ 1600:6919 ==== 
 * signature: undefined __stdcall16far FUN_1600_6919(void)
 * body: 1600:6919-1600:6fc9
 */

int __stdcall16far FUN_1600_6919(int *param_1,int param_2,int param_3,int *param_4)

{
  double dVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined1 uVar10;
  longdouble lVar11;
  double *pdVar12;
  long local_72;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 local_5a;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined2 uStack_54;
  undefined8 local_52;
  int local_4a;
  int local_48;
  double local_46;
  double local_3e;
  double local_36;
  int local_2e;
  int local_2c;
  double local_2a;
  int local_22;
  double local_20;
  int local_18;
  double local_16;
  int local_e;
  undefined8 local_c;
  
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  piVar4 = (int *)param_4;
  local_18 = piVar4[3] - piVar4[1];
  local_2c = piVar4[2] - *param_4;
  local_3e._0_4_ = (long)local_18;
  local_2a = (double)local_3e._0_4_ / DAT_1610_21aa;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  local_3e._0_4_ = (long)local_2c;
  local_36 = (double)local_3e._0_4_ / DAT_1610_21aa;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  local_3e._0_4_ = (long)piVar4[1];
  local_20 = (double)local_3e._0_4_ + local_2a;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  local_3e._0_4_ = (long)*param_4;
  local_16 = (double)local_3e._0_4_ + local_36;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  local_e = 0;
  if (param_2 < 0) {
    param_3 = param_3 + param_2;
    param_2 = -param_2;
  }
  local_22 = param_3;
  local_2e = param_3 + param_2;
  while( true ) {
    local_3e._0_4_ = (long)local_22;
    local_c = DAT_1610_21b2 * (double)local_3e._0_4_;
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    FUN_1008_196e(unaff_CS,(undefined2)local_c,local_c._2_2_,local_c._4_2_,local_c._6_2_);
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    iVar3 = FUN_1008_0440();
    *param_1 = iVar3;
    uVar8 = (undefined2)local_c;
    uVar13 = local_c._2_2_;
    uVar9 = local_c._4_2_;
    uVar14 = local_c._6_2_;
    FUN_1008_1974();
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    unaff_CS = 0x1008;
    iVar3 = FUN_1008_0440(uVar8,uVar13,uVar9,uVar14);
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    piVar5 = (int *)param_1;
    piVar5[1] = iVar3;
    param_1 = (int *)CONCAT22(uVar8,piVar5 + 2);
    iVar3 = local_e + 1;
    if (local_22 == local_2e) break;
    local_22 = local_22 + 4;
    local_e = iVar3;
    if (local_2e < local_22) {
      local_22 = local_2e;
    }
  }
  uVar9 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar6 = (int)DAT_1610_07f2;
  if ((*(int *)(iVar6 + 0x34) < local_18 / 2) && (*(int *)(iVar6 + 0x32) < local_2c / 2)) {
    if ((param_3 % 0x5a == 0) && (local_2e % 0x5a == 0)) {
      local_3e._0_4_ = (long)*(int *)(iVar6 + 0x34);
      local_2a = local_2a - (double)local_3e._0_4_;
      pcVar2 = (code *)swi(0x3d);
      local_e = iVar3;
      (*pcVar2)();
      local_3e._0_4_ = (long)*(int *)((int)DAT_1610_07f2 + 0x32);
      local_36 = local_36 - (double)local_3e._0_4_;
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      local_22 = local_2e;
      local_2e = param_3;
      while( true ) {
        local_3e._0_4_ = (long)local_22;
        local_c = DAT_1610_21b2 * (double)local_3e._0_4_;
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        FUN_1008_196e(0x1008,(undefined2)local_c,local_c._2_2_,local_c._4_2_,local_c._6_2_);
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        uStack_58 = 0x1008;
        local_5a = 0x6bd1;
        iVar3 = FUN_1008_0440();
        *param_1 = iVar3;
        uStack_58 = local_c._6_2_;
        local_5a = local_c._4_2_;
        FUN_1008_1974(0x1008,(undefined2)local_c,local_c._2_2_);
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        iVar3 = FUN_1008_0440();
        uVar7 = (undefined2)((ulong)param_1 >> 0x10);
        ((int *)param_1)[1] = iVar3;
        param_1 = (int *)CONCAT22(uVar7,(int *)param_1 + 2);
        local_e = local_e + 1;
        if (local_22 == local_2e) break;
        local_22 = local_22 + -4;
        if (local_22 < local_2e) {
          local_22 = local_2e;
        }
      }
    }
    else {
      local_72 = (long)*(int *)(iVar6 + 0x34);
      local_3e = ((local_36 - (double)(long)*(int *)(iVar6 + 0x32)) * local_2a) /
                 ((local_2a - (double)local_72) * local_36);
      pcVar2 = (code *)swi(0x3d);
      local_e = iVar3;
      (*pcVar2)();
      if (local_2e % 0x5a == 0) {
        local_52 = DAT_1610_21b2 * (double)(long)local_2e;
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
      }
      else {
        dVar1 = DAT_1610_21b2 * (double)(long)local_2e;
        uVar7 = SUB82(dVar1,0);
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)((int)((qword)dVar1 >> 0x10),(int)((qword)dVar1 >> 0x20));
        pdVar12 = (double *)FUN_1008_1974();
        lVar11 = (longdouble)*pdVar12;
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)(uVar13,uVar7);
        dVar1 = (double)lVar11;
        uVar7 = SUB82(dVar1,0);
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)((int)((qword)dVar1 >> 0x10),(int)((qword)dVar1 >> 0x20));
        FUN_1008_196e();
        lVar11 = (longdouble)local_3e;
        pcVar2 = (code *)swi(0x3d);
        pdVar12 = (double *)(*pcVar2)(uVar13,uVar7);
        dVar1 = (double)(lVar11 * (longdouble)*pdVar12);
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)((int)((qword)dVar1 >> 0x10),(int)((qword)dVar1 >> 0x20),
                  (int)((qword)dVar1 >> 0x30));
        pdVar12 = (double *)FUN_1008_199e(0x1008);
        local_52 = *pdVar12;
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
      }
      uVar10 = 0;
      if (param_3 % 0x5a == 0) {
        local_46 = DAT_1610_21b2 * (double)(long)param_3;
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
      }
      else {
        dVar1 = DAT_1610_21b2 * (double)(long)param_3;
        uVar7 = SUB82(dVar1,0);
        uVar8 = (undefined2)((qword)dVar1 >> 0x10);
        uVar13 = (undefined2)((qword)dVar1 >> 0x20);
        uVar9 = (undefined2)((qword)dVar1 >> 0x30);
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)(uVar9);
        pdVar12 = (double *)FUN_1008_1974(0x1008,uVar7,uVar8,uVar13,uVar9);
        lVar11 = (longdouble)*pdVar12;
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        dVar1 = (double)lVar11;
        uVar13 = SUB82(dVar1,0);
        uVar9 = (undefined2)((qword)dVar1 >> 0x10);
        local_5a = (undefined2)((qword)dVar1 >> 0x20);
        uStack_58 = (undefined2)((qword)dVar1 >> 0x30);
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)(uVar9);
        FUN_1008_196e(0x1008,uVar7,uVar8,uVar13,uVar9);
        lVar11 = (longdouble)local_3e;
        pcVar2 = (code *)swi(0x3d);
        pdVar12 = (double *)(*pcVar2)();
        dVar1 = (double)(lVar11 * (longdouble)*pdVar12);
        local_5a = (undefined2)((qword)dVar1 >> 0x20);
        uStack_58 = (undefined2)((qword)dVar1 >> 0x30);
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)((int)((qword)dVar1 >> 0x10));
        pdVar12 = (double *)FUN_1008_199e(0x1008);
        uVar10 = (undefined1 *)0xffef < &local_5a;
        local_46 = *pdVar12;
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
      }
      while( true ) {
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        uStack_58 = 0x1008;
        local_5a = 0x6e1b;
        FUN_1008_19e9();
        if (!(bool)uVar10) break;
        local_52 = DAT_1610_21ca + local_52;
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
      }
      while( true ) {
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        uStack_54 = 0x1008;
        uStack_56 = 0x6e45;
        FUN_1008_19e9();
        if (!(bool)uVar10) break;
        local_46 = DAT_1610_21ca + local_46;
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
      }
      while( true ) {
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        uStack_58 = 0x1008;
        local_5a = 0x6e83;
        FUN_1008_19e9();
        if (!(bool)uVar10) break;
        local_52 = DAT_1610_21ca + local_52;
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
      }
      dVar1 = (local_52 - local_46) / (double)(long)local_e;
      local_5a = SUB82(dVar1,0);
      uStack_58 = (undefined2)((qword)dVar1 >> 0x10);
      uStack_56 = (undefined2)((qword)dVar1 >> 0x20);
      uStack_54 = (undefined2)((qword)dVar1 >> 0x30);
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      local_4a = (local_e + -1) * 2;
      local_2a = local_2a - (double)(long)*(int *)((int)DAT_1610_07f2 + 0x34);
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      local_36 = local_36 - (double)(long)*(int *)((int)DAT_1610_07f2 + 0x32);
      pcVar2 = (code *)swi(0x3d);
      (*pcVar2)();
      local_48 = 0;
      while( true ) {
        uStack_54 = 0x1008;
        uStack_56 = 0x6f11;
        FUN_1008_196e();
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        local_48 = 0x1008;
        local_4a = 0x6f39;
        iVar3 = FUN_1008_0440();
        *param_1 = iVar3;
        local_48 = local_52._6_2_;
        local_4a = local_52._4_2_;
        local_52 = (double)CONCAT44(SUB84(local_52,0),0x10080000);
        local_52 = (double)CONCAT62(local_52._2_6_,0x6f50);
        FUN_1008_1974();
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        local_46 = (double)CONCAT44(local_46._4_4_,0x10080000);
        local_46 = (double)CONCAT62(local_46._2_6_,0x6f78);
        iVar3 = FUN_1008_0440();
        uVar7 = (undefined2)((ulong)param_1 >> 0x10);
        ((int *)param_1)[1] = iVar3;
        param_1 = (int *)CONCAT22(uVar7,(int *)param_1 + 2);
        local_e = local_e + 1;
        if (local_48 != 0) break;
        local_52 = local_52 -
                   (double)CONCAT26(uStack_54,CONCAT24(uStack_56,CONCAT22(uStack_58,local_5a)));
        pcVar2 = (code *)swi(0x3d);
        (*pcVar2)();
        if (local_4a < local_e) {
          local_52 = local_46;
          pcVar2 = (code *)swi(0x3d);
          (*pcVar2)();
          local_48 = 1;
        }
      }
    }
  }
  else {
    *param_1 = local_18 / 2 + piVar4[1];
    piVar5[3] = local_2c / 2 + *param_4;
    local_e = local_e + 2;
  }
  return local_e;
}


