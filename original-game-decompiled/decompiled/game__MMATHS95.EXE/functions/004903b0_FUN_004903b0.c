
/* ==== FUN_004903b0 @ 004903b0 ==== 
 * signature: undefined __stdcall FUN_004903b0(int param_1, double * param_2, byte * param_3, short param_4)
 * body: 004903b0-0049072d
 */

void FUN_004903b0(int param_1,double *param_2,byte *param_3,short param_4)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  short sVar10;
  byte *pbVar11;
  bool bVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  longlong lVar14;
  longlong lVar15;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_4 != 0xb) {
    FUN_004902c0();
    return;
  }
  FUN_004fe6f4(0x8001f,0x8001f);
  uVar7 = *(uint *)((int)param_2 + 4);
  iVar9 = *(int *)param_2;
  local_10 = *param_2;
  iVar4 = FUN_00446ed0(iVar9,uVar7);
  if (iVar4 != 0) {
    param_3[5] = 0x49;
    param_3[4] = 1;
    param_3[2] = 0;
    param_3[3] = 0;
    *param_3 = local_8._1_1_ >> 7;
    return;
  }
  uVar5 = FUN_00490360(iVar9,uVar7,(int *)0x0);
  if (-1 < (short)uVar5) {
    param_3[5] = 0x4e;
    param_3[4] = 1;
    param_3[2] = 0;
    param_3[3] = 0;
    *param_3 = local_8._1_1_ >> 7;
    return;
  }
  if ((uVar7 & 0x7fffffff) == 0 && iVar9 == 0) {
    param_3[5] = 0x30;
    param_3[4] = 1;
    param_3[2] = 0;
    param_3[3] = 0;
    *param_3 = 0;
    return;
  }
  *param_3 = local_10 < 0.0;
  if (local_10 < 0.0) {
    local_10 = -local_10;
  }
  fVar13 = (float10)log2((float10)local_10);
  FUN_004fe915(SUB84((double)((float10)0.3010299956639812 * fVar13),0),
               (uint)((ulonglong)(double)((float10)0.3010299956639812 * fVar13) >> 0x20));
  lVar14 = __ftol();
  sVar10 = (short)lVar14;
  fVar13 = FUN_00447380(10.0,(int)sVar10);
  uVar7 = 0;
  if (DAT_0051c2b0 == 0) {
    fVar13 = (float10)local_10 / fVar13;
  }
  else {
    __adj_fdivr_m64((undefined4)local_10,local_10._4_4_);
    fVar13 = extraout_ST0;
  }
  bVar12 = (uVar7 & 0x400) != 0;
  local_10 = (double)fVar13;
  if ((float10)10.0 <= fVar13) {
    local_10 = 1.0;
    sVar10 = sVar10 + 1;
  }
  pbVar1 = param_3 + 5;
  lVar14 = __ftol();
  local_4 = local_10._4_4_;
  local_8 = (undefined4)local_10;
  FUN_004fe82b(SUB84((double)extraout_ST0_00,0),(uint)((ulonglong)(double)extraout_ST0_00 >> 0x20),
               (double *)&local_8);
  lVar15 = __ftol();
  local_8 = (int)lVar15;
  if (local_8 < 1000000000) {
    wsprintfA((LPSTR)pbVar1,&DAT_00519580);
    wsprintfA((LPSTR)(param_3 + 0xe),s__09ld_0051956c);
  }
  else {
    if (999999999 < (int)lVar14 + 1) {
      sVar10 = sVar10 + 1;
    }
    wsprintfA((LPSTR)pbVar1,&DAT_00519580);
    wsprintfA((LPSTR)(param_3 + 0xe),s_000000000_00519574);
  }
  uVar7 = 0xffffffff;
  pbVar8 = pbVar1;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    bVar2 = *pbVar8;
    pbVar8 = pbVar8 + (uint)bVar12 * -2 + 1;
  } while (bVar2 != 0);
  pbVar8 = pbVar1 + (~uVar7 - 1);
  if (pbVar8 < param_3 + 0x19) {
    pbVar11 = pbVar8;
    for (uVar7 = (uint)(param_3 + (0x19 - (int)pbVar8)) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      pbVar11[0] = 0x30;
      pbVar11[1] = 0x30;
      pbVar11[2] = 0x30;
      pbVar11[3] = 0x30;
      pbVar11 = pbVar11 + (uint)bVar12 * -8 + 4;
    }
    for (uVar7 = (uint)(param_3 + (0x19 - (int)pbVar8)) & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pbVar11 = 0x30;
      pbVar11 = pbVar11 + (uint)bVar12 * -2 + 1;
    }
  }
  pbVar8 = param_3 + 0x16;
  bVar2 = *pbVar8;
  while (bVar2 == 0x30) {
    pbVar8 = pbVar8 + -1;
    bVar2 = *pbVar8;
  }
  if (*pbVar8 == 0x2e) {
    pbVar8 = pbVar8 + -1;
  }
  sVar6 = (short)pbVar8 - (short)param_3;
  sVar10 = sVar10 - (sVar6 + -5);
  param_3[4] = (char)sVar6 - 4;
  *(short *)(param_3 + 2) = sVar10;
  if (param_1 == 0) {
    return;
  }
  sVar6 = *(short *)(param_1 + 2);
  if (sVar10 < 0) {
    sVar6 = sVar6 + sVar10;
    sVar3 = (ushort)param_3[4] + sVar6;
    *(short *)(param_3 + 2) = sVar10 - sVar6;
    if (0 < sVar3) {
      if ((sVar6 < 0) && (iVar9 = (int)sVar3, sVar10 = sVar3, 0x34 < param_3[iVar9 + 5])) {
        while ((sVar10 = sVar10 + -1, -1 < sVar10 && (param_3[sVar10 + 5] == 0x39))) {
          param_3[sVar10 + 5] = 0x30;
        }
        if (sVar10 < 0) {
          *pbVar1 = 0x31;
          sVar3 = sVar3 + 2;
          param_3[iVar9 + 5] = 0x30;
          *(short *)(param_3 + 2) = *(short *)(param_3 + 2) + -1;
        }
        else {
          param_3[sVar10 + 5] = param_3[sVar10 + 5] + 1;
        }
      }
      goto LAB_00490703;
    }
    if ((sVar3 != 0) || (bVar2 = 0x31, *pbVar1 < 0x35)) {
      bVar2 = 0x30;
    }
    *(undefined4 *)pbVar1 = s_000000000000000000_00519558._0_4_;
    *(undefined4 *)(param_3 + 9) = s_000000000000000000_00519558._4_4_;
    *(undefined4 *)(param_3 + 0xd) = s_000000000000000000_00519558._8_4_;
    *(undefined4 *)(param_3 + 0x11) = s_000000000000000000_00519558._12_4_;
    *(undefined2 *)(param_3 + 0x15) = s_000000000000000000_00519558._16_2_;
    param_3[0x17] = s_000000000000000000_00519558[0x12];
    param_3[*(short *)(param_1 + 2) + 4] = bVar2;
    sVar6 = *(short *)(param_1 + 2);
    sVar3 = sVar6;
  }
  else {
    sVar3 = (ushort)param_3[4] + sVar6 + sVar10;
  }
  *(short *)(param_3 + 2) = -sVar6;
LAB_00490703:
  sVar10 = sVar3 + -0x14;
  if (0 < sVar10) {
    sVar3 = sVar3 - sVar10;
    *(short *)(param_3 + 2) = *(short *)(param_3 + 2) + sVar10;
  }
  sVar10 = sVar3 + -0x12;
  if (0 < sVar10) {
    sVar3 = sVar3 - sVar10;
    *(short *)(param_3 + 2) = *(short *)(param_3 + 2) + sVar10;
  }
  param_3[4] = (byte)sVar3;
  return;
}


