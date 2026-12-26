
/* ==== FUN_00408200 @ 00408200 ==== 
 * signature: undefined __stdcall FUN_00408200(int param_1, int param_2, int * param_3, undefined4 * param_4, LONG * param_5)
 * body: 00408200-00408532
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408200(int param_1,int param_2,int *param_3,undefined4 *param_4,LONG *param_5)

{
  short sVar1;
  LONG LVar2;
  LONG LVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  short sVar15;
  int local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  tagRECT local_10;
  
  LVar2 = *param_5;
  LVar3 = param_5[1];
  uVar4 = *param_4;
  uVar5 = param_4[1];
  local_14._2_2_ = (short)((uint)LVar3 >> 0x10);
  local_1c._2_2_ = (short)((uint)uVar5 >> 0x10);
  local_18._2_2_ = (short)((uint)LVar2 >> 0x10);
  sVar10 = local_14._2_2_ - local_18._2_2_;
  local_20._0_2_ = (short)uVar4;
  sVar13 = (short)uVar5 - (short)local_20;
  local_20._2_2_ = (short)((uint)uVar4 >> 0x10);
  sVar15 = local_1c._2_2_ - local_20._2_2_;
  local_18._0_2_ = (short)LVar2;
  sVar11 = (short)LVar3 - (short)local_18;
  if ((DAT_005193e4 == DAT_00518878) && ((_DAT_00513988 != 0 || (_DAT_0051398c != 0)))) {
    local_30 = 1;
  }
  else {
    local_30 = 0;
  }
  local_20 = uVar4;
  local_1c = uVar5;
  local_18 = LVar2;
  local_14 = LVar3;
  if (local_30 == 0) {
    local_28 = *(undefined4 *)(**(int **)(DAT_00512fec + 0x1c) + 2);
    local_24 = *(undefined4 *)(**(int **)(DAT_00512fec + 0x1c) + 6);
    if (((param_1 != 0) || (param_2 != 0)) && (*(int *)(DAT_005193e0 + 0xe) != 0)) {
      FUN_0048e150((short *)&local_28);
    }
  }
  else {
    FUN_0048d630(1);
    GetClipBox(DAT_005193e4,&local_10);
    FUN_00414360(&local_10.left,(undefined2 *)&local_28);
  }
  if (sVar13 < sVar11) {
    iVar14 = (int)sVar13;
    iVar12 = (int)sVar11;
    local_28 = CONCAT22((short)((uint)local_28 >> 0x10),
                        (short)(((short)(((short)local_28 * iVar14) / iVar12) * iVar12) / iVar14));
    iVar14 = ((((short)local_24 * iVar14 + -1 + iVar12) / iVar12) * iVar12 + -1 + iVar14) / iVar14;
    if (iVar14 < -0x8000) {
      local_24 = CONCAT22(local_24._2_2_,0x8000);
    }
    else if (iVar14 < 0x8000) {
      local_24 = CONCAT22(local_24._2_2_,(short)iVar14);
    }
    else {
      local_24 = CONCAT22(local_24._2_2_,0x7fff);
    }
  }
  if (sVar15 < sVar10) {
    iVar14 = (int)sVar15;
    iVar12 = (int)sVar10;
    local_28 = CONCAT22((short)(((short)((local_28._2_2_ * iVar14) / iVar12) * iVar12) / iVar14),
                        (short)local_28);
    iVar14 = (((local_24._2_2_ * iVar14 + -1 + iVar12) / iVar12) * iVar12 + -1 + iVar14) / iVar14;
    if (iVar14 < -0x8000) {
      local_24 = CONCAT22(0x8000,(short)local_24);
    }
    else if (iVar14 < 0x8000) {
      local_24 = CONCAT22((short)iVar14,(short)local_24);
    }
    else {
      local_24 = CONCAT22(0x7fff,(short)local_24);
    }
  }
  local_10.left = local_18;
  local_10.top = local_14;
  LVar2 = local_10.top;
  if ((short)local_18 < (short)local_28) {
    local_10.left = CONCAT22(local_18._2_2_,(short)local_28);
  }
  bVar6 = local_10.left._2_2_ < local_28._2_2_;
  if (bVar6) {
    local_10.left = CONCAT22(local_28._2_2_,(short)local_10.left);
  }
  local_10.top._0_2_ = (short)local_14;
  sVar9 = (short)local_10.top;
  bVar7 = (short)local_24 < (short)local_10.top;
  local_10.top = LVar2;
  if (bVar7) {
    local_10.top = CONCAT22(local_14._2_2_,(short)local_24);
  }
  bVar8 = local_24._2_2_ < local_10.top._2_2_;
  if (bVar8) {
    local_10.top = CONCAT22(local_24._2_2_,(short)local_10.top);
  }
  if (bVar8 || (bVar7 || (bVar6 || (short)local_18 < (short)local_28))) {
    iVar14 = (int)sVar13;
    iVar12 = (int)sVar15;
    sVar1 = (short)local_20 +
            (short)((((int)(short)local_10.left - (int)(short)local_18) * iVar14) / (int)sVar11);
    local_20._2_2_ =
         local_20._2_2_ +
         (short)((((int)local_10.left._2_2_ - (int)local_18._2_2_) * iVar12) / (int)sVar10);
    local_20 = CONCAT22(local_20._2_2_,sVar1);
    sVar11 = (short)local_1c +
             (short)((((int)(short)local_10.top - (int)sVar9) * iVar14) / (int)sVar11);
    if (sVar1 + iVar14 < (int)sVar11) {
      sVar11 = sVar13 + sVar1;
    }
    local_1c._2_2_ =
         local_1c._2_2_ +
         (short)((((int)local_10.top._2_2_ - (int)local_14._2_2_) * iVar12) / (int)sVar10);
    if (local_20._2_2_ + iVar12 < (int)local_1c._2_2_) {
      local_1c._2_2_ = sVar15 + local_20._2_2_;
    }
    local_1c = CONCAT22(local_1c._2_2_,sVar11);
    local_18 = local_10.left;
    local_14 = local_10.top;
  }
  *param_3 = local_30;
  *param_5 = local_18;
  param_5[1] = local_14;
  *param_4 = local_20;
  param_4[1] = local_1c;
  return;
}


