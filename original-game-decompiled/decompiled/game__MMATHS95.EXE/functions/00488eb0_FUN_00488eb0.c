
/* ==== FUN_00488eb0 @ 00488eb0 ==== 
 * signature: undefined __stdcall FUN_00488eb0(short * param_1, short param_2, short param_3, undefined4 * param_4, int * param_5)
 * body: 00488eb0-0048930d
 */

void FUN_00488eb0(short *param_1,short param_2,short param_3,undefined4 *param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort uVar9;
  int *piVar10;
  longlong lVar11;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  local_20 = (double)(int)param_2 * 0.5;
  local_18 = (double)(int)param_3 * 0.5;
  local_40 = (double)(int)param_1[3] - local_20;
  local_38 = (double)(int)param_1[2] - local_18;
  local_8 = (double)CONCAT44(local_8._4_4_,(int)*param_1);
  local_28 = (double)(int)param_1[1] + local_20;
  local_30 = (double)(int)*param_1 + local_18;
  if (((int)param_2 <= *(short *)(DAT_005193e0 + 0x3c) * 2) ||
     (bVar4 = false, (int)param_3 <= *(short *)(DAT_005193e0 + 0x3a) * 2)) {
    bVar4 = true;
  }
  if (!bVar4) {
    local_10 = local_20 - (double)(int)*(short *)(DAT_005193e0 + 0x3c);
    local_8 = local_18 - (double)(int)*(short *)(DAT_005193e0 + 0x3a);
  }
  local_58 = param_4;
  local_64 = param_4 + 0xf2;
  piVar10 = param_4 + 0xc2;
  uVar9 = 0;
  local_68 = param_4 + 0x122;
  puVar5 = param_4 + 0x90;
  puVar7 = param_4 + 0x152;
  local_60 = param_4 + 0x60;
  local_5c = param_4 + 0x30;
  while( true ) {
    FUN_00439a40(uVar9,&local_48,&local_50);
    lVar11 = __ftol();
    *local_58 = (int)lVar11;
    lVar11 = __ftol();
    puVar1 = local_58 + 2;
    local_58[1] = (int)lVar11;
    lVar11 = __ftol();
    *local_5c = (int)lVar11;
    lVar11 = __ftol();
    puVar2 = local_5c + 2;
    local_5c[1] = (int)lVar11;
    lVar11 = __ftol();
    *local_60 = (int)lVar11;
    lVar11 = __ftol();
    puVar3 = local_60 + 2;
    local_60[1] = (int)lVar11;
    lVar11 = __ftol();
    *puVar5 = (int)lVar11;
    lVar11 = __ftol();
    puVar5[1] = (int)lVar11;
    puVar6 = puVar5 + 2;
    puVar8 = puVar7;
    if (!bVar4) {
      lVar11 = __ftol();
      *piVar10 = (int)lVar11;
      lVar11 = __ftol();
      piVar10[1] = (int)lVar11;
      lVar11 = __ftol();
      piVar10 = piVar10 + 2;
      puVar8 = puVar7 + 2;
      *local_64 = (int)lVar11;
      lVar11 = __ftol();
      local_64[1] = (int)lVar11;
      lVar11 = __ftol();
      *local_68 = (int)lVar11;
      lVar11 = __ftol();
      local_68[1] = (int)lVar11;
      lVar11 = __ftol();
      *puVar7 = (int)lVar11;
      lVar11 = __ftol();
      local_64 = local_64 + 2;
      local_68 = local_68 + 2;
      puVar7[1] = (int)lVar11;
    }
    if (uVar9 == 0x5a) break;
    uVar9 = uVar9 + 4;
    puVar5 = puVar6;
    puVar7 = puVar8;
    local_60 = puVar3;
    local_5c = puVar2;
    local_58 = puVar1;
    if (0x5a < (short)uVar9) {
      uVar9 = 0x5a;
    }
  }
  lVar11 = __ftol();
  *puVar6 = (int)lVar11;
  lVar11 = __ftol();
  local_8 = (double)CONCAT44(local_8._4_4_,(int)lVar11);
  puVar5[3] = (int)lVar11;
  *param_5 = (int)puVar5 + (0x10 - (int)param_4) >> 3;
  if (bVar4) {
    *piVar10 = (int)param_1[3] - (int)*(short *)(DAT_005193e0 + 0x3c);
    piVar10[1] = (int)param_1[2] - (int)*(short *)(DAT_005193e0 + 0x3a);
    piVar10[2] = (int)*(short *)(DAT_005193e0 + 0x3c) + (int)param_1[1];
    piVar10[3] = (int)param_1[2] - (int)*(short *)(DAT_005193e0 + 0x3a);
    piVar10[4] = (int)*(short *)(DAT_005193e0 + 0x3c) + (int)param_1[1];
    piVar10[5] = (int)*(short *)(DAT_005193e0 + 0x3a) + (int)*param_1;
    piVar10[6] = (int)param_1[3] - (int)*(short *)(DAT_005193e0 + 0x3c);
    piVar10[7] = (int)*(short *)(DAT_005193e0 + 0x3a) + (int)*param_1;
    piVar10[8] = (int)param_1[3] - (int)*(short *)(DAT_005193e0 + 0x3c);
    piVar10[9] = (int)param_1[2] - (int)*(short *)(DAT_005193e0 + 0x3a);
    param_5[1] = 5;
    return;
  }
  lVar11 = __ftol();
  *puVar8 = (int)lVar11;
  puVar8[1] = local_8._0_4_;
  param_5[1] = *param_5;
  return;
}


