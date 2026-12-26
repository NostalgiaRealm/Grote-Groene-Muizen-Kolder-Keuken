
/* ==== FUN_1440_099a @ 1440:099a ==== 
 * signature: undefined __stdcall16far FUN_1440_099a(void)
 * body: 1440:099a-1440:09d8;1440:09da-1440:09ec;1440:09ee-1440:0bfc;1440:0bfe-1440:0c05
 */

uint __stdcall16far FUN_1440_099a(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  int *piVar12;
  undefined4 local_32;
  undefined4 local_2a;
  undefined4 local_26;
  undefined2 local_22;
  undefined2 local_20;
  undefined4 local_1e;
  int local_1a;
  undefined2 uStack_18;
  undefined4 local_16;
  uint local_12;
  char local_10;
  char local_f;
  char local_e;
  char local_d;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  char local_3;
  
  local_4 = 1;
  local_12 = 0;
  uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1 + 2);
  local_8 = FUN_1010_0122((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  uVar11 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar10 = (int)*(undefined4 *)param_1;
  local_c._0_2_ =
       CONCAT11(*(int *)(iVar10 + 0x54) == 0 && *(int *)(iVar10 + 0x52) == 0,(char)local_c);
  bVar3 = *(int *)(iVar10 + 0x3c) != 0;
  bVar4 = *(int *)(iVar10 + 0x3a) != 0;
  local_3 = bVar3 || bVar4;
  uVar1 = local_8;
  if (bVar3 || bVar4) {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1 + 0x3a);
    uVar5 = FUN_1008_6aee((int)uVar1,(int)((ulong)uVar1 >> 0x10));
    local_c = CONCAT31(local_c._1_3_,uVar5);
    uVar1 = local_8;
  }
  local_8._2_2_ = (undefined2)((ulong)uVar1 >> 0x10);
  local_8._0_2_ = (int)uVar1;
  local_32 = (undefined4 *)CONCAT22(local_8._2_2_,(undefined4 *)((int)local_8 + 0x20));
  uVar2 = *(undefined4 *)((int)local_8 + 0x20);
  local_8 = uVar1;
  local_4 = FUN_1050_2096(6,(int)uVar2,(int)((ulong)uVar2 >> 0x10));
  local_d = '\x01';
  piVar12 = (int *)param_1;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar10 = FUN_1440_1ea6(piVar12,uVar11);
  local_e = 0 < iVar10;
  uVar5 = FUN_13a8_1604(piVar12,uVar11);
  local_c = CONCAT13(uVar5,(undefined3)local_c);
  if (local_3 != '\0') {
    FUN_1008_6a8c(*(undefined4 *)((int)*(undefined4 *)param_1 + 0x3a),0x16,&local_12);
  }
  uVar5 = FUN_1050_2096(4,(int)*local_32,(int)((ulong)*local_32 >> 0x10));
  local_c._0_3_ = CONCAT12(uVar5,(undefined2)local_c);
  local_10 = '\0';
  local_2a = *(undefined4 *)(*param_1 + 0x26);
  local_26 = *(undefined4 *)(*param_1 + 0x2a);
  cVar6 = FUN_1010_0518(&local_2a,unaff_SS);
  if (cVar6 == '\0') {
    if (*(char *)((int)*(undefined4 *)param_1 + 9) == '\0') goto LAB_1440_0acb;
    iVar10 = FUN_14b8_07c0();
    if (-(iVar10 - (int)local_26) != (int)local_2a) goto LAB_1440_0acb;
  }
  local_10 = '\x01';
LAB_1440_0acb:
  uVar7 = FUN_1050_2096(9,(int)*local_32,(int)((ulong)*local_32 >> 0x10));
  local_f = (char)uVar7;
  uVar8 = uVar7;
  if (local_c._1_1_ == '\x01') {
    uVar5 = (undefined1)(uVar7 >> 8);
    uVar8 = CONCAT11(uVar5,local_3);
    if ((local_d == local_3) && (uVar8 = uVar7, local_10 == local_f)) {
      if (local_c._3_1_ != local_e) {
        FUN_1440_1e36(CONCAT11(uVar5,local_c._3_1_),piVar12,uVar11);
      }
      uVar9 = 0;
      if ((local_c._2_1_ != local_12) && (local_3 != '\0')) {
        uVar8 = FUN_1440_1dac((uint)local_c._2_1_,piVar12,uVar11);
        uVar9 = (ulong)uVar8;
      }
      uVar9 = CONCAT31((int3)(uVar9 >> 8),(char)local_c);
      if (local_4 != (char)local_c) {
        uVar1 = *(undefined4 *)(*param_1 + 0x26);
        local_8 = *(undefined4 *)(*param_1 + 0x2a);
        local_c = uVar1;
        if (local_4 != '\0') {
          local_c._2_2_ = (undefined2)((ulong)uVar1 >> 0x10);
          local_22 = (undefined2)uVar1;
          local_20 = local_c._2_2_;
          _local_1a = CONCAT22(local_c._2_2_,(int)local_8);
          local_1e = local_8;
          local_16 = local_8;
          iVar10 = FUN_14b8_07c0();
          local_16 = CONCAT22(local_16._2_2_,iVar10 + local_1a);
          local_1e = CONCAT22(local_1e._2_2_,iVar10 + local_1a);
          FUN_1440_1f32(&local_22,unaff_SS,&local_1a,unaff_SS,&local_c,unaff_SS,piVar12,uVar11);
        }
        uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1 + 0x3a);
        FUN_1008_6b96((int)uVar1,(int)((ulong)uVar1 >> 0x10),local_4);
        if (*(char *)((int)*(undefined4 *)param_1 + 6) != '\0') {
          uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1 + 0x3a);
          FUN_14b8_074c(1,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
        }
        *(char *)((int)*(undefined4 *)param_1 + 10) = local_4;
        local_c = CONCAT22(local_c._2_2_,(int)local_8);
        iVar10 = FUN_14b8_07c0();
        local_8 = CONCAT22(local_8._2_2_,(int)local_8 + iVar10);
        uVar8 = FUN_1258_02c4(&local_c,unaff_SS);
        uVar9 = (ulong)uVar8;
      }
      return (uint)CONCAT31((int3)(uVar9 >> 8),1);
    }
  }
  return uVar8 & 0xff00;
}


