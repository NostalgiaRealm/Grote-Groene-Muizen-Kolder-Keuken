
/* ==== FUN_1038_0490 @ 1038:0490 ==== 
 * signature: undefined __stdcall16far FUN_1038_0490(void)
 * body: 1038:0490-1038:0720;1038:0722-1038:073d
 */

void __stdcall16far FUN_1038_0490(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  undefined4 *puVar16;
  undefined2 uVar17;
  undefined1 local_36 [6];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_12;
  uint local_e;
  int local_c;
  undefined4 local_a;
  long local_6;
  
  iVar7 = param_2 * 0x18 + (int)param_1;
  local_a._2_2_ = param_1._2_2_;
  local_18 = *(undefined4 *)(iVar7 + 0x5ea);
  iVar6 = *(int *)(iVar7 + 0x5ec);
  if ((*(char *)(iVar7 + 0x5e8) == '\x10') && (iVar4 = (int)local_18, 0 < iVar4)) {
    uVar9 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar8 = (int)*(undefined4 *)*DAT_1610_29f0;
    if ((iVar4 <= *(int *)(iVar8 + 8)) &&
       ((0 < iVar6 &&
        (iVar6 <= *(int *)((int)*DAT_1610_0cc8 + *(int *)(iVar4 * 0x18 + iVar8 + 8) * 0x166 + 0xe)))
       )) {
      local_6 = FUN_1010_0122(iVar4,iVar6);
      uVar9 = (undefined2)((ulong)local_6 >> 0x10);
      iVar6 = (int)local_6;
      if ((local_6 != 0) &&
         ((((*(char *)(iVar6 + 0xe) == '\x01' && (*(char *)((int)param_1 + 0x1700) == '\0')) &&
           (DAT_1610_2d9a <= (int)(uint)*(byte *)(iVar7 + 0x5f2))) &&
          ((*(char *)(iVar7 + 0x5f3) == '\0' && (*(char *)((int)param_1 + 0x16fa) == '\0')))))) {
        if (((*(int *)(iVar6 + 0x1c) < 0) &&
            ((*(char *)(iVar6 + 0x33) == '\b' && ((*(byte *)(iVar6 + 0x32) & 3) == 0)))) &&
           ((*(byte *)(iVar7 + 0x5fe) & 0x10) == 0)) {
          local_e = *(byte *)(iVar7 + 0x5e9) & 0x3f;
          if (((local_e < 4) || (local_e == 0x24)) && ((*(byte *)(iVar6 + 0xd) & 8) != 0)) {
            puVar1 = (undefined4 *)*(undefined4 *)(iVar6 + 0x18);
            local_12 = *puVar1;
            uVar15 = *(undefined2 *)((int)(undefined4 *)puVar1 + 2);
            iVar4 = (int)local_12;
            if ((*(int *)(iVar4 + 6) < *(int *)(iVar4 + 10)) &&
               ((*(byte *)(iVar7 + 0x5e9) & 0x80) == 0)) {
              local_28 = *(undefined4 *)(iVar4 + 6);
              local_24 = *(undefined4 *)(iVar4 + 10);
              local_a = *(undefined4 **)*(undefined4 *)(iVar6 + 0x18);
              piVar2 = (int *)*(undefined4 *)((int)*(undefined4 *)0x947c + 0x1c);
              local_30 = *(undefined4 *)(*piVar2 + 2);
              local_2c = *(undefined4 *)(*piVar2 + 6);
              param_1._0_2_ = param_2 * 8 + (int)param_1;
              local_20 = *(undefined4 *)((int)param_1 + 0xac8);
              local_1c = *(undefined4 *)((int)param_1 + 0xacc);
              local_14 = (uint)((*(byte *)(iVar6 + 0xd) & 1) == 0);
              FUN_1010_0256((int)local_18,(int)((ulong)local_18 >> 0x10),local_6);
              *local_a = *(undefined4 *)*(undefined4 *)((int)local_6 + 0x14);
              local_c = (int)local_30 - (int)local_20;
              if (0 < local_c) {
                local_20 = CONCAT22(local_20._2_2_,(int)local_20 + local_c);
                local_28 = CONCAT22(local_28._2_2_,(int)local_28 + local_c);
              }
              iVar6 = local_30._2_2_ - local_20._2_2_;
              if (0 < iVar6) {
                local_20 = CONCAT22(local_20._2_2_ + iVar6,(int)local_20);
                local_28 = CONCAT22(local_28._2_2_ + iVar6,(int)local_28);
              }
              iVar6 = (int)local_2c - (int)local_1c;
              if (iVar6 < 0) {
                local_1c = CONCAT22(local_1c._2_2_,(int)local_1c + iVar6);
                local_24 = CONCAT22(local_24._2_2_,(int)local_24 + iVar6);
              }
              iVar6 = local_2c._2_2_ - local_1c._2_2_;
              if (iVar6 < 0) {
                local_1c = CONCAT22(local_1c._2_2_ + iVar6,(int)local_1c);
                local_24 = CONCAT22(local_24._2_2_ + iVar6,(int)local_24);
              }
              if (((local_28._2_2_ < local_24._2_2_) && ((int)local_28 < (int)local_24)) &&
                 ((local_20._2_2_ < local_1c._2_2_ && ((int)local_20 < (int)local_1c)))) {
                puVar16 = (undefined4 *)local_a;
                uVar17 = (undefined2)((ulong)local_a >> 0x10);
                uVar9 = (undefined2)*(undefined4 *)*(undefined4 *)0x9188;
                uVar15 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x9188 >> 0x10);
                uVar10 = *(undefined4 *)((int)puVar16 + 0x2a);
                uVar11 = local_e;
                iVar7 = (int)local_20;
                iVar4 = local_20._2_2_;
                uVar12 = local_1c;
                uVar13 = local_28;
                uVar14 = local_24;
                puVar5 = (undefined4 *)
                         FUN_1018_046e(uVar10,local_e,(int)local_20,local_20._2_2_,local_1c,local_28
                                       ,local_24,uVar9,uVar15,puVar16,uVar17);
                uVar3 = *(undefined4 *)*(undefined4 *)((int)*puVar5 + 0x16);
                FUN_1050_2038(0,*(undefined4 *)((int)uVar3 + 0x2a),uVar10,uVar11,iVar7,iVar4,uVar12,
                              uVar13,uVar14,uVar9,uVar15,puVar16,uVar17);
              }
              FUN_1010_03a8();
              return;
            }
          }
        }
      }
    }
  }
  FUN_1010_0db0(local_36,unaff_SS,param_1,0,0,0,param_2);
  return;
}


