
/* ==== FUN_1210_1018 @ 1210:1018 ==== 
 * signature: undefined __stdcall16far FUN_1210_1018(void)
 * body: 1210:1018-1210:1198;1210:119a-1210:11b8;1210:11ba-1210:1303
 */

int __stdcall16far FUN_1210_1018(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  bool bVar10;
  undefined1 local_7e [4];
  int local_7a;
  uint local_76;
  long local_72;
  long local_6e;
  long local_68;
  int local_58;
  undefined4 local_48;
  ulong local_44;
  undefined2 local_40;
  int local_3e;
  ulong local_3c;
  int local_38;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  undefined2 local_2a;
  int local_28;
  ulong local_26;
  uint local_22;
  undefined2 local_20;
  uint local_1e;
  int local_1c;
  int local_1a [2];
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = 0;
  uVar8 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if (*(uint *)((undefined4 *)DAT_1610_2a68 + 1) <= param_3) {
    iVar7 = 3;
    goto LAB_1210_12e7;
  }
  local_6 = CONCAT22(uVar8,(int)(undefined4 *)DAT_1610_2a68 + param_3 * 0xee + 6);
  FUN_11c8_0760();
  if (*(int *)((int)local_6 + 0x12) != 0) {
    (*DAT_1610_2a6c)(0x11c8,0xffff,0xffff,param_3,*DAT_1610_2a68);
    *(undefined2 *)((int)local_6 + 0x12) = 0;
  }
  uVar8 = (undefined2)((ulong)local_6 >> 0x10);
  *(undefined4 *)((int)local_6 + 0x14) = param_2;
  *(undefined2 *)((int)local_6 + 0x18) = 0;
  iVar7 = FUN_1210_0bcc(0,0,local_1a,unaff_SS,local_7e,unaff_SS,0,0,param_2);
  if (iVar7 == 6) {
    iVar7 = 0;
    goto LAB_1210_12e7;
  }
  if (iVar7 != 0) goto LAB_1210_12e7;
  local_e = CONCAT22((int)((ulong)*param_2 >> 0x10),(int)*param_2 + local_1a[0]);
  local_2a = 1;
  local_28 = local_7a;
  local_22 = local_76;
  local_20 = 0;
  local_26 = (ulong)local_76;
  local_1e = ((int)(local_58 + 7 + (local_58 + 7 >> 0xf & 7U)) >> 3) * local_7a;
  local_1c = local_58;
  FUN_1210_0196(&local_2a,unaff_SS);
  local_48 = 0;
  local_44 = 0;
  local_40 = local_2a;
  local_3e = local_28;
  local_3c = local_26;
  local_38 = local_1c;
  local_36 = 0;
  local_32 = 0x7fff;
  local_2e = 0;
  uVar2 = (ulong)local_1e * local_68;
  uVar3 = (ulong)local_1e * local_72;
  uVar5 = (ulong)local_1e * local_6e;
  local_16._2_2_ = (int)(uVar5 >> 0x10);
  local_a._2_2_ = (int)(uVar2 >> 0x10);
  iVar7 = local_16._2_2_;
  local_16 = uVar5;
  if (uVar2 <= uVar5 && uVar5 - uVar2 != 0) {
    iVar7 = local_a._2_2_;
    local_16 = uVar2;
  }
  local_12._2_2_ = (int)(uVar3 >> 0x10);
  local_12._0_2_ = (uint)uVar3;
  if (param_1 == -1) {
    bVar10 = (uint)local_16 < (uint)local_12;
    uVar4 = (uint)local_16 - (uint)local_12;
    uVar1 = iVar7 - local_12._2_2_;
    uVar5 = uVar2;
    local_12 = uVar2;
    if ((uVar1 != bVar10) || (iVar7 = 0, 10 < uVar4)) {
LAB_1210_11da:
      local_16 = CONCAT22(local_a._2_2_,(int)uVar5);
      iVar7 = local_a._2_2_;
      uVar3 = local_12;
    }
  }
  else if (param_1 == 1) {
    iVar7 = (iVar7 - local_12._2_2_) - (uint)((uint)local_16 < (uint)local_12);
    if ((iVar7 == 0) && ((uint)local_16 - (uint)local_12 < 0xb)) {
      local_12 = 0;
      uVar5 = uVar2 & 0xffff;
      goto LAB_1210_11da;
    }
  }
  local_12 = uVar3;
  *(undefined2 *)((int)local_6 + 0x1a) = 0;
  local_a = uVar2;
  if ((local_12._2_2_ != 0) || (10 < (uint)local_12)) {
    local_48 = local_e;
    local_44 = local_12;
    local_36 = 0;
    uVar8 = FUN_11e0_0b34(&local_48,unaff_SS,local_6);
    uVar9 = (undefined2)((ulong)local_6 >> 0x10);
    *(undefined2 *)((int)local_6 + 0x1c) = uVar8;
    *(int *)((int)local_6 + 0x1e) = iVar7;
  }
  if (10 < local_16 - local_12) {
    iVar7 = (local_12._2_2_ + (uint)CARRY2((uint)local_12,(uint)local_e)) * 0x1000 + local_e._2_2_;
    local_48 = CONCAT22(iVar7,(uint)local_12 + (uint)local_e);
    local_44 = local_16 - local_12;
    local_36 = 0xc;
    local_32 = 0x7fff;
    uVar8 = FUN_11e0_0b34(&local_48,unaff_SS,local_6);
    uVar9 = (undefined2)((ulong)local_6 >> 0x10);
    iVar6 = (int)local_6;
    *(undefined2 *)(iVar6 + 0x20) = uVar8;
    *(int *)(iVar6 + 0x22) = iVar7;
    *(undefined2 *)(iVar6 + 0x1a) = 1;
  }
  if (10 < local_a - local_16) {
    iVar7 = (local_16._2_2_ + (uint)CARRY2((uint)local_16,(uint)local_e)) * 0x1000 + local_e._2_2_;
    local_48 = CONCAT22(iVar7,(uint)local_16 + (uint)local_e);
    local_44 = local_a - local_16;
    local_36 = 0;
    local_32 = 0;
    uVar8 = FUN_11e0_0b34(&local_48,unaff_SS,local_6);
    uVar9 = (undefined2)((ulong)local_6 >> 0x10);
    *(undefined2 *)((int)local_6 + 0x24) = uVar8;
    *(int *)((int)local_6 + 0x26) = iVar7;
  }
  iVar7 = 0;
  FUN_11c8_0094();
LAB_1210_12e7:
  if ((iVar7 != 0) && (local_6 != 0)) {
    FUN_1210_005c(local_6);
  }
  return iVar7;
}


