
/* ==== FUN_1190_0450 @ 1190:0450 ==== 
 * signature: undefined __stdcall16far FUN_1190_0450(void)
 * body: 1190:0450-1190:04c0;1190:04c2-1190:064a;1190:064c-1190:0742;1190:0744-1190:074b;1190:074e-1190:0811
 */

undefined2 __stdcall16far FUN_1190_0450(int *param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  char cVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  bool bVar15;
  undefined2 uVar16;
  undefined1 *puVar17;
  undefined1 local_132 [16];
  undefined1 local_122 [262];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_12;
  char local_f;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar8 = param_2 * 0x18;
  local_f = *(char *)((int)*(undefined4 *)*param_3 + iVar8 + 0x12) == '\0';
  local_1c = FUN_1170_004e((undefined4 *)param_3,param_3._2_2_);
  local_18 = (undefined4 *)
             *(long *)(*(int *)((int)*(undefined4 *)*param_3 + iVar8 + 8) * 0x166 + *DAT_1610_0cc8 +
                      -0x1a);
  if (local_18 == (undefined4 *)0x0) {
    return 0;
  }
  puVar9 = (undefined4 *)local_18;
  FUN_1010_0446(0,0,puVar9,(int)((ulong)local_18 >> 0x10));
  local_14 = 0;
  uVar3 = *puVar9;
  if (0 < *(long *)((int)uVar3 + 8)) {
    local_12 = 0;
    do {
      uVar14 = (undefined2)((ulong)*local_18 >> 0x10);
      iVar12 = (int)*local_18 + local_12;
      piVar13 = (int *)(iVar12 + 0x14);
      local_6 = (int *)CONCAT22(uVar14,piVar13);
      if (*piVar13 < 1) {
        uVar16 = (undefined2)((ulong)DAT_1610_0cc8 >> 0x10);
        if (*piVar13 == 0) {
          local_a = (ulong)*(uint *)(*(int *)((int)*(undefined4 *)*param_3 + iVar8 + 8) * 0x166 +
                                     *DAT_1610_0cc8 + 0x10);
          local_e = FUN_1180_0d60(1,0,0,0,*(undefined4 *)*(undefined4 *)(iVar12 + 0x16));
          if (local_e == -1) {
            cVar7 = FUN_1198_1142((int)&local_a + 3,unaff_SS,(int)&local_a + 2,unaff_SS,local_132,
                                  unaff_SS,0x19,(undefined2)local_a,param_2,
                                  **(undefined4 **)((int *)local_6 + 1));
            if (cVar7 == '\0') goto LAB_1190_07c7;
          }
          iVar12 = FUN_1198_0c56((int)local_e,(int)((ulong)local_e >> 0x10),local_132,unaff_SS);
          uVar5 = local_a;
          local_a = CONCAT22(local_a._2_2_,iVar12);
          uVar6 = local_a;
          if (0 < iVar12) {
            *local_6 = iVar12;
            local_a._2_1_ = SUB41(uVar5,2);
            bVar15 = local_a._2_1_ != '\0';
            local_a = uVar6;
            if ((bVar15) && (local_a._3_1_ = SUB41(uVar5,3), bVar15 = local_a._3_1_ != '\0', bVar15)
               ) {
              pbVar1 = (byte *)(*(int *)((int)*(undefined4 *)*param_3 + iVar8 + 8) * 0x166 +
                                *DAT_1610_0cc8 + 0x13);
              *pbVar1 = *pbVar1 | DAT_1610_2e00;
            }
            goto LAB_1190_05e3;
          }
          if ((local_e == -1) && (local_f != '\0')) {
            iVar12 = FUN_13c8_05d8(local_132,unaff_SS,(int)**(undefined4 **)((int *)local_6 + 1),
                                   (int)((ulong)**(undefined4 **)((int *)local_6 + 1) >> 0x10),
                                   param_2,(undefined4 *)param_3,param_3._2_2_);
            uVar5 = local_a;
            local_a = CONCAT22(local_a._2_2_,iVar12);
            if (0 < iVar12) {
              *param_1 = *param_1 + 1;
              *local_6 = *(int *)((int)*(undefined4 *)*param_3 + iVar12 * 0x18 + 8);
              local_a._2_1_ = SUB41(uVar5,2);
              bVar15 = local_a._2_1_ != '\0';
              if ((bVar15) &&
                 (local_a._3_1_ = SUB41(uVar5,3), bVar15 = local_a._3_1_ != '\0', bVar15)) {
                pbVar1 = (byte *)(*(int *)((int)*(undefined4 *)*param_3 + iVar8 + 8) * 0x166 +
                                  *DAT_1610_0cc8 + 0x13);
                *pbVar1 = *pbVar1 | DAT_1610_2e00;
              }
            }
          }
        }
        else {
          piVar4 = (int *)*param_3;
          iVar10 = -(*piVar13 * 0x18 - *piVar4);
          iVar2 = ((int *)piVar4)[1];
          iVar11 = iVar10 + -4;
          local_a = CONCAT22(iVar2,iVar11);
          if (iVar2 == 0 && iVar11 == 0) {
            if (local_f != '\0') {
              puVar17 = (undefined1 *)*(undefined1 **)*(undefined4 *)(iVar12 + 0x16);
              uVar14 = (undefined2)((ulong)*(undefined1 **)*(undefined4 *)(iVar12 + 0x16) >> 0x10);
              uVar16 = 6;
              goto LAB_1190_073b;
            }
          }
          else {
            iVar2 = *(int *)(iVar10 + 8);
            if (*(char *)(iVar2 * 0x166 + *DAT_1610_0cc8 + 0x12) == '\0') {
              *local_6 = iVar2;
            }
            else if (local_f != '\0') {
              puVar17 = (undefined1 *)*(undefined1 **)*(undefined4 *)(iVar12 + 0x16);
              uVar14 = (undefined2)((ulong)*(undefined1 **)*(undefined4 *)(iVar12 + 0x16) >> 0x10);
              uVar16 = 7;
              goto LAB_1190_073b;
            }
          }
        }
      }
      else {
LAB_1190_05e3:
        iVar12 = FUN_1238_08a0(0,*local_6,(undefined4 *)param_3,param_3._2_2_);
        if ((iVar12 < 1) && (local_f != '\0')) {
          iVar2 = ((int *)DAT_1610_0cc8)[1];
          iVar12 = *local_6 * 0x166 + *DAT_1610_0cc8;
          if (*(char *)(iVar12 + 0x12) == '\0') {
            FUN_13c8_0556(local_122,unaff_SS,*local_6);
            puVar17 = local_122;
            uVar16 = 5;
            uVar14 = unaff_SS;
LAB_1190_073b:
            FUN_13c8_057e(uVar16,puVar17,uVar14,param_2,param_3);
          }
          else {
            iVar12 = iVar12 + -0x138;
            local_a = CONCAT22(iVar2,iVar12);
            cVar7 = FUN_1180_03a0(iVar12,iVar2);
            if ((cVar7 == '\0') || (*(int *)((int)local_a + 8) != 0)) {
              FUN_1170_0f02(local_122,unaff_SS,local_a);
            }
            else {
              FUN_10c8_0396(local_122,unaff_SS,0x39be,0x1608);
            }
            iVar12 = FUN_13c8_05d8((int)local_a,(int)(local_a >> 0x10),local_122,unaff_SS,param_2,
                                   (undefined4 *)param_3,param_3._2_2_);
            if (0 < iVar12) {
              *param_1 = *param_1 + 1;
            }
          }
        }
      }
LAB_1190_07c7:
      local_12 = local_12 + 6;
      local_14 = local_14 + 1;
    } while ((long)local_14 < *(long *)((int)*local_18 + 8));
  }
  FUN_1170_004e(local_1c);
  FUN_1010_0474(0,0,local_18);
  *(undefined1 *)((int)*(undefined4 *)*param_3 + iVar8 + 0x12) = 1;
  return DAT_1610_2d6a;
}


