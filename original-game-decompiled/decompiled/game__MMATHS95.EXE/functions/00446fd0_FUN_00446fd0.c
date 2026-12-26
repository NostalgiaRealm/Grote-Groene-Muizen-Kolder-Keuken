
/* ==== FUN_00446fd0 @ 00446fd0 ==== 
 * signature: undefined __stdcall FUN_00446fd0(double * param_1, double * param_2, short param_3)
 * body: 00446fd0-0044737d
 */

void FUN_00446fd0(double *param_1,double *param_2,short param_3)

{
  double dVar1;
  double dVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  ushort unaff_DI;
  short sVar9;
  float10 fVar10;
  longlong lVar11;
  undefined8 local_14;
  undefined8 local_c;
  ushort local_4;
  
  if (param_3 < 0x80f) {
    if (param_3 == 0x80e) {
      uVar8 = *(uint *)((int)param_1 + 4);
      iVar5 = *(int *)param_1;
      local_c._6_2_ = (ushort)(uVar8 >> 0x10);
      if ((local_c._6_2_ & 0x7ff0) != 0x7ff0) {
        *(uint *)((int)param_2 + 4) = uVar8;
        *(int *)param_2 = iVar5;
        return;
      }
      local_c._4_2_ = (short)uVar8;
      local_c = *param_1;
      if (((local_c._4_2_ == 0) && (iVar5 == 0)) && ((uVar8 & 0xf0000) == 0)) {
        FUN_004902d0((undefined4 *)param_2,'\x01' - ((uVar8 & 0x80000000) == 0));
        return;
      }
      FUN_00490300((undefined4 *)param_2,(uint)((uVar8 & 0x80000000) != 0),
                   (uint)((uVar8 & 0xc0000) != 0),iVar5);
      return;
    }
    if (param_3 == 9) {
      sVar9 = -1;
      local_14 = 0.0;
      for (pcVar7 = (char *)((int)param_1 + 5);
          pcVar7 < (char *)(*(byte *)((int)param_1 + 4) + 5 + (int)param_1); pcVar7 = pcVar7 + 1) {
        sVar9 = sVar9 + 1;
        local_14 = local_14 * 10.0 + (double)(*pcVar7 + -0x30);
      }
      sVar3 = *(short *)((int)param_1 + 2);
      if (sVar3 < 0) {
        iVar5 = -(int)sVar3;
        if ((int)sVar9 <= -(int)sVar3) {
          iVar5 = (int)sVar9;
        }
        sVar9 = (short)iVar5;
        if (0 < sVar9) {
          sVar3 = sVar3 + sVar9;
          while (sVar9 = sVar9 + -1, -1 < sVar9) {
            local_14 = local_14 * 0.1;
          }
        }
      }
      fVar10 = FUN_00447380(10.0,(int)sVar3);
      fVar10 = fVar10 * (float10)local_14;
      if (*(char *)param_1 != '\0') {
        fVar10 = -fVar10;
      }
      *param_2 = (double)fVar10;
      return;
    }
  }
  else {
    if (param_3 == 0x810) {
      local_14._4_4_ = (uint)((ulonglong)*param_1 >> 0x20);
      local_14._0_4_ = SUB84(*param_1,0);
      if (((ushort)local_c & 0x7fff) != 0x7fff) {
        *(uint *)((int)param_2 + 4) = local_14._4_4_;
        *(int *)param_2 = (int)local_14;
        return;
      }
      local_c = (double)CONCAT26(0x7ff0,(undefined6)local_c);
      uVar4 = FUN_00446fb0(*(undefined4 *)param_1,local_14._4_4_,unaff_DI);
      if ((char)uVar4 != '\0') {
        local_c = (double)((ulonglong)local_c | 0x8000000000000000);
      }
      iVar5 = FUN_00446ed0((int)local_14,local_14._4_4_);
      if (iVar5 == 0) {
        uVar8 = FUN_00490360((int)local_14,local_14._4_4_,(int *)&local_c);
        if ((short)uVar8 == 1) {
          local_c = (double)((ulonglong)local_c | 0x4000000000000);
        }
        local_c._0_6_ = CONCAT24(0xffff,(int)local_c);
      }
      else {
        local_c = (double)((ulonglong)local_c & 0xffff000000000000);
      }
      *(undefined4 *)((int)param_2 + 4) = local_c._4_4_;
      *(int *)param_2 = (int)local_c;
      return;
    }
    if (param_3 == 0x300e) {
      uVar8 = *(uint *)param_1;
      if ((uVar8 == 0x80000000) && (*(uint *)((int)param_1 + 4) == 0)) {
        FUN_00490300((undefined4 *)param_2,0,0,0);
        return;
      }
      local_c = (double)(ulonglong)(uVar8 & 0x7fffffff);
      dVar1 = (double)(longlong)local_c;
      local_c = (double)(ulonglong)*(uint *)((int)param_1 + 4);
      dVar1 = (double)(longlong)local_c + dVar1 * 4294967296.0;
      if ((uVar8 & 0x80000000) != 0) {
        dVar1 = -dVar1;
      }
      local_14._4_4_ = (uint)((ulonglong)dVar1 >> 0x20);
      local_14._0_4_ = SUB84(dVar1,0);
      *(uint *)((int)param_2 + 4) = local_14._4_4_;
      *(int *)param_2 = (int)local_14;
      return;
    }
    if (param_3 == 0x3010) {
      if ((local_4 & 0x7fff) == 0x7fff) {
        uVar8 = 0x80000000;
        uVar6 = 0;
      }
      else {
        dVar1 = *param_1;
        local_14 = *param_1;
        if (dVar1 < 0.0) {
          local_14 = -local_14;
        }
        dVar2 = (local_14 + 0.5) * 2.3283064365386963e-10;
        fVar10 = FUN_004fe915(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
        local_c = (double)fVar10;
        if (fVar10 < (float10)2147483648.0) {
          lVar11 = __ftol();
          uVar8 = (uint)lVar11;
          lVar11 = __ftol();
          uVar6 = (undefined4)lVar11;
          if (dVar1 < 0.0) {
            uVar8 = uVar8 | 0x80000000;
          }
        }
        else {
          uVar8 = 0x80000000;
          uVar6 = 0;
        }
      }
      *(uint *)param_2 = uVar8;
      *(undefined4 *)((int)param_2 + 4) = uVar6;
      return;
    }
  }
  FUN_004902c0();
  return;
}


