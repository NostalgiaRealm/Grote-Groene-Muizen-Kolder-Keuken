
/* ==== FUN_00408750 @ 00408750 ==== 
 * signature: undefined __stdcall FUN_00408750(uint * param_1, uint * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00408750-00408a83
 */

void FUN_00408750(uint *param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  code *pcVar15;
  short sVar16;
  ushort local_28;
  short local_26 [3];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *param_4;
  uVar2 = param_4[1];
  local_10 = *(undefined4 *)((int)param_2 + 6);
  local_c = *(undefined4 *)((int)param_2 + 10);
  uVar3 = *param_3;
  uVar4 = param_3[1];
  local_4 = *(undefined4 *)((int)param_1 + 10);
  local_8 = *(undefined4 *)((int)param_1 + 6);
  local_14._2_2_ = (short)((uint)uVar2 >> 0x10);
  local_18._2_2_ = (short)((uint)uVar1 >> 0x10);
  sVar12 = local_18._2_2_;
  sVar8 = local_14._2_2_ - local_18._2_2_;
  local_18._0_2_ = (short)uVar1;
  sVar7 = (short)local_18;
  local_14._0_2_ = (short)uVar2;
  local_1c._0_2_ = (short)uVar4;
  sVar9 = (short)local_14 - (short)local_18;
  local_20._0_2_ = (short)uVar3;
  sVar6 = (short)local_20;
  sVar16 = (short)local_1c - (short)local_20;
  local_1c._2_2_ = (short)((uint)uVar4 >> 0x10);
  local_20._2_2_ = (short)((uint)uVar3 >> 0x10);
  sVar13 = local_20._2_2_;
  sVar10 = local_1c._2_2_ - local_20._2_2_;
  pcVar15 = MulDiv_exref;
  local_20 = uVar3;
  local_1c = uVar4;
  local_18 = uVar1;
  local_14 = uVar2;
  if ((*param_1 & 0xffff0000) != 0) {
    FUN_00408610((int)param_1,&local_28,local_26);
    pcVar15 = MulDiv_exref;
    iVar14 = MulDiv((int)(short)local_28,8,(int)local_26[0]);
    if ((int)(short)iVar14 < (int)local_4._2_2_ - (int)local_8._2_2_) {
      local_4 = CONCAT22((short)iVar14 + local_8._2_2_,(short)local_4);
    }
    if (local_20._2_2_ < local_8._2_2_) {
      local_20 = CONCAT22(local_8._2_2_,(short)local_20);
      iVar14 = MulDiv((int)local_8._2_2_ - (int)sVar13,(int)sVar8,(int)sVar10);
      local_18 = CONCAT22(local_18._2_2_ + (short)iVar14,(short)local_18);
    }
    if (local_4._2_2_ < local_1c._2_2_) {
      local_1c = CONCAT22(local_4._2_2_,(short)local_1c);
      iVar14 = MulDiv((int)local_4._2_2_ - (int)sVar13,(int)sVar8,(int)sVar10);
      local_14 = CONCAT22(sVar12 + (short)iVar14,(short)local_14);
    }
    if ((short)local_20 < (short)local_8) {
      local_20 = CONCAT22(local_20._2_2_,(short)local_8);
      iVar14 = MulDiv((int)(short)local_8 - (int)sVar6,(int)sVar9,(int)sVar16);
      local_18 = CONCAT22(local_18._2_2_,(short)local_18 + (short)iVar14);
    }
    bVar5 = (short)local_4 < (short)local_1c;
    if (bVar5) {
      local_1c = CONCAT22(local_1c._2_2_,(short)local_4);
      iVar14 = MulDiv((int)(short)local_4 - (int)sVar6,(int)sVar9,(int)sVar16);
      local_14 = CONCAT22(local_14._2_2_,sVar7 + (short)iVar14);
    }
  }
  if ((*param_2 & 0xffff0000) != 0) {
    FUN_00408610((int)param_2,&local_28,local_26);
    sVar11 = (*pcVar15)((int)(short)local_28,8,(int)local_26[0]);
    if ((int)sVar11 < (int)local_c._2_2_ - (int)local_10._2_2_) {
      local_c = CONCAT22(sVar11 + local_10._2_2_,(short)local_c);
    }
    if (local_18._2_2_ < local_10._2_2_) {
      local_18 = CONCAT22(local_10._2_2_,(short)local_18);
      sVar11 = (*pcVar15)((int)local_10._2_2_ - (int)sVar12,(int)sVar10,(int)sVar8);
      local_20 = CONCAT22(sVar11 + sVar13,(short)local_20);
    }
    if (local_c._2_2_ < local_14._2_2_) {
      local_14 = CONCAT22(local_c._2_2_,(short)local_14);
      sVar12 = (*pcVar15)((int)local_c._2_2_ - (int)sVar12,(int)sVar10,(int)sVar8);
      local_1c = CONCAT22(sVar13 + sVar12,(short)local_1c);
    }
    if ((short)local_18 < (short)local_10) {
      local_18 = CONCAT22(local_18._2_2_,(short)local_10);
      sVar13 = (*pcVar15)((int)(short)local_10 - (int)sVar7,(int)sVar16,(int)sVar9);
      local_20 = CONCAT22(local_20._2_2_,sVar13 + sVar6);
    }
    if ((short)local_c < (short)local_14) {
      local_14 = CONCAT22(local_14._2_2_,(short)local_c);
      sVar13 = (*pcVar15)((int)(short)local_c - (int)sVar7,(int)sVar16,(int)sVar9);
      local_1c = CONCAT22(local_1c._2_2_,sVar6 + sVar13);
    }
  }
  *param_4 = local_18;
  param_4[1] = local_14;
  *param_3 = local_20;
  param_3[1] = local_1c;
  return;
}


