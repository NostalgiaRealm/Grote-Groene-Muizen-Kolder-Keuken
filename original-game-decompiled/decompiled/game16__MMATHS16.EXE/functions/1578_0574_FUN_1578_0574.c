
/* ==== FUN_1578_0574 @ 1578:0574 ==== 
 * signature: undefined __stdcall16far FUN_1578_0574(void)
 * body: 1578:0574-1578:071c;1578:071e-1578:0754;1578:0756-1578:0799
 */

uint __stdcall16far FUN_1578_0574(char param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined1 extraout_AH;
  undefined1 uVar6;
  undefined2 extraout_DX;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined1 uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_2e [10];
  uint local_24;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  undefined2 uStack_4;
  
  local_16 = 0;
  local_1a = 0;
  local_24 = 0;
  uVar2 = FUN_1148_088a();
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_1148_088a();
    if ((char)uVar2 != '\0') {
      iVar3 = (int)DAT_1610_29f8 + 0x648;
      iVar4 = iVar3 + param_2 * 0x18;
      _local_6 = CONCAT22(DAT_1610_29f8._2_2_,iVar4 + -0x60);
      iVar7 = iVar3 + param_3 * 0x18;
      local_a = CONCAT22(DAT_1610_29f8._2_2_,iVar7 + -0x60);
      local_1e = CONCAT22(*(undefined2 *)(iVar4 + -0x5c),*(undefined2 *)(iVar4 + -0x5e));
      local_22 = *(undefined4 *)(iVar7 + -0x5e);
      local_e = CONCAT22(DAT_1610_29f8._2_2_,iVar3 + param_3 * 8 + 0x480);
      local_12 = CONCAT22(DAT_1610_29f8._2_2_,iVar3 + param_2 * 8 + 0x480);
      cVar1 = FUN_14b0_005a(iVar4 + -0x60,DAT_1610_29f8._2_2_);
      uVar5 = 0;
      if (cVar1 == '\x01') {
        uVar8 = (undefined2)((ulong)_local_6 >> 0x10);
        uVar5 = 0;
        if ((*(byte *)((int)_local_6 + 1) & 0x3f) == 8) {
          uVar10 = 0;
          iVar3 = (int)*(char *)((int)_local_6 + 1);
          uVar11 = local_12;
          uVar12 = local_1e;
          uVar8 = FUN_1050_2096(7,iVar3,iVar3 >> 0xf);
          local_1a = FUN_1110_1712(0,uVar8,uVar10,uVar11,uVar12);
          uVar2 = (uint)((ulong)local_1a >> 0x10) | (uint)local_1a;
          if (uVar2 != 0) {
            uVar5 = FUN_1060_0590();
            local_24 = uVar2;
            cVar1 = FUN_14b0_005a(local_a);
            uVar8 = extraout_DX;
            if (cVar1 == '\x01') {
              uVar10 = (undefined2)((ulong)local_a >> 0x10);
              if ((*(byte *)((int)local_a + 1) & 0x3f) == 8) {
                if (((int)local_1e == (int)local_22) && (local_1e._2_2_ == local_22._2_2_)) {
                  uVar8 = 1;
                }
                else {
                  uVar8 = 0;
                }
                iVar3 = (int)*(char *)((int)local_a + 1);
                uVar11 = local_e;
                uVar12 = local_22;
                uVar10 = FUN_1050_2096(7,iVar3,iVar3 >> 0xf);
                local_16 = FUN_1110_1712(0,uVar10,uVar8,uVar11,uVar12);
                uVar8 = 0;
                if (local_16 != 0) goto LAB_1578_06ee;
              }
            }
            uVar10 = FUN_1060_0590();
            local_16 = CONCAT22(uVar8,uVar10);
            FUN_1138_05fe(local_e,uVar10,uVar8);
          }
        }
      }
LAB_1578_06ee:
      if (param_1 == '\0') {
        if (local_1a == 0) {
          uVar9 = FUN_1420_0b14(local_12,local_e);
        }
        else {
          FUN_1270_02a8(uVar5,local_24,local_1a,local_16);
          uVar9 = FUN_1128_0098(uVar5,local_24);
        }
      }
      else if (local_1a == 0) {
        uVar9 = FUN_1010_0b22(local_2e,unaff_SS,local_12,local_e);
      }
      else {
        FUN_1010_0aba(uVar5,local_24,local_1a,local_16);
        cVar1 = FUN_1128_0098(uVar5,local_24);
        uVar9 = cVar1 == '\0';
      }
      uVar6 = 0;
      uStack_4._1_1_ = uVar9;
      if (local_1a._2_2_ != 0 || (int)local_1a != 0) {
        FUN_1110_1980(local_1a,local_1e);
        FUN_1110_1980(local_16,local_22);
        FUN_1060_0d6e(uVar5,local_24);
        uVar6 = extraout_AH;
      }
      return CONCAT11(uVar6,uStack_4._1_1_);
    }
  }
  return uVar2 & 0xff00;
}


