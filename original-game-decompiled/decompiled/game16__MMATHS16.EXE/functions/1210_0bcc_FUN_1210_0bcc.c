
/* ==== FUN_1210_0bcc @ 1210:0bcc ==== 
 * signature: undefined __stdcall16far FUN_1210_0bcc(void)
 * body: 1210:0bcc-1210:0ca4;1210:0ca6-1210:0dc8;1210:0dca-1210:1017
 */

undefined2 __stdcall16far
FUN_1210_0bcc(int param_1,int param_2,long param_3,int *param_4,long param_5,long param_6,
             uint *param_7)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  long lVar7;
  int in_DX;
  uint uVar8;
  uint local_20;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_8;
  undefined4 local_6;
  
  if (param_5 == 0) {
    return 1;
  }
  if ((param_7 == (uint *)0x0) && (param_6 == 0)) {
    return 1;
  }
  if (param_3 == 0) {
    uVar2 = FUN_1018_045e(param_7);
  }
  else {
    uVar2 = (uint)param_3;
    in_DX = param_3._2_2_;
  }
  local_6 = CONCAT22(in_DX,uVar2);
  FUN_1120_0e94(0x36,param_5);
  if (param_3 == 0) {
    param_6._0_2_ = *param_7;
    local_20 = ((uint *)param_7)[1];
  }
  else {
    local_20 = param_6._2_2_;
  }
  local_6 = local_6 + -6;
  if (local_6 < 0) {
    return 6;
  }
  iVar3 = FUN_1210_0000((uint)param_6,local_20);
  if ((iVar3 == 1) || (iVar3 == 2)) {
    if (iVar3 == 1) {
      iVar3 = FUN_1210_0000((uint)param_6 + 2,local_20);
      iVar3 = (uint)param_6 + 4 + iVar3 * 6;
    }
    else {
      iVar3 = (uint)param_6 + 4;
    }
    if (local_6 < 2) {
      return 6;
    }
    iVar4 = FUN_1210_0000(iVar3,local_20);
    iVar3 = iVar3 + 2;
    iVar6 = iVar4 * -8;
    local_6._2_2_ = (int)((ulong)local_6 >> 0x10);
    local_6._2_2_ = local_6._2_2_ - (uint)((uint)local_6 < (uint)(iVar4 * 8));
    if (local_6._2_2_ < 0) {
      return 6;
    }
    while (iVar4 != 0) {
      iVar3 = iVar3 + 8;
      iVar4 = iVar4 + -1;
    }
    local_6._2_2_ = local_6._2_2_ - (uint)((uint)local_6 + iVar6 < 0x14);
    if (local_6._2_2_ < 0) {
      return 6;
    }
    if (*(char *)(iVar3 + 0x14) == '\0') {
      *(undefined4 *)((int)param_5 + 4) = 1;
      *(undefined2 *)((int)param_5 + 0x26) = 8;
      iVar6 = iVar3 + 4;
      uVar5 = FUN_1210_0020(iVar6,local_20);
      *(undefined2 *)((int)param_5 + 0x16) = uVar5;
      *(int *)((int)param_5 + 0x18) = local_6._2_2_;
      uVar5 = FUN_1210_0000(iVar3 + 8,local_20);
      *(undefined2 *)((int)param_5 + 8) = uVar5;
      uVar5 = FUN_1210_0000(iVar3 + 8,local_20);
      *(undefined2 *)((int)param_5 + 10) = uVar5;
      uVar8 = local_20;
      uVar5 = FUN_1210_0020(iVar3 + 0xc,local_20);
      *(undefined2 *)((int)param_5 + 0xc) = uVar5;
      *(uint *)((int)param_5 + 0xe) = uVar8;
      uVar5 = FUN_1210_0020(iVar3 + 0x10,local_20);
      *(undefined2 *)((int)param_5 + 0x10) = uVar5;
      *(uint *)((int)param_5 + 0x12) = uVar8;
      uVar1 = FUN_1210_0000(iVar3 + 0x14,local_20);
      *(undefined1 *)((int)param_5 + 0x15) = uVar1;
      uVar8 = iVar3 + 0x16;
    }
    else {
      if (*(char *)(iVar3 + 0x14) != -1) goto LAB_1210_0c76;
      uVar5 = FUN_1210_0020(iVar3 + 4,local_20);
      *(undefined2 *)((int)param_5 + 4) = uVar5;
      *(int *)((int)param_5 + 6) = local_6._2_2_;
      uVar5 = FUN_1210_0000(iVar3 + 8,local_20);
      *(undefined2 *)((int)param_5 + 8) = uVar5;
      uVar5 = FUN_1210_0000(iVar3 + 10,local_20);
      *(undefined2 *)((int)param_5 + 10) = uVar5;
      uVar8 = local_20;
      uVar5 = FUN_1210_0020(iVar3 + 0xc,local_20);
      *(undefined2 *)((int)param_5 + 0xc) = uVar5;
      *(uint *)((int)param_5 + 0xe) = uVar8;
      uVar5 = FUN_1210_0020(iVar3 + 0x10,local_20);
      *(undefined2 *)((int)param_5 + 0x10) = uVar5;
      *(uint *)((int)param_5 + 0x12) = uVar8;
      *(undefined1 *)((int)param_5 + 0x14) = *(undefined1 *)(iVar3 + 0x14);
      *(undefined1 *)((int)param_5 + 0x15) = *(undefined1 *)(iVar3 + 0x15);
      iVar6 = iVar3 + 0x16;
      uVar8 = local_20;
      uVar5 = FUN_1210_0020(iVar6,local_20);
      *(undefined2 *)((int)param_5 + 0x16) = uVar5;
      *(uint *)((int)param_5 + 0x18) = uVar8;
      uVar5 = FUN_1210_0000(iVar3 + 0x30,local_20);
      *(undefined2 *)((int)param_5 + 0x26) = uVar5;
      uVar8 = iVar3 + 0x40;
    }
    local_e = CONCAT22(local_20,iVar3 + 0xc);
    local_12 = CONCAT22(local_20,iVar3 + 0x10);
    local_16 = CONCAT22(local_20,iVar6);
    if (*(int *)((int)param_5 + 0x26) == 0) {
      *(undefined2 *)((int)param_5 + 0x26) = 8;
    }
    *(undefined1 *)((int)param_5 + 0x14) = 0xff;
    if (*(long *)((int)param_5 + 0xc) == -1) {
      *(undefined4 *)((int)param_5 + 0xc) = 0;
    }
    if (*(long *)((int)param_5 + 0x10) == -1) {
      *(undefined4 *)((int)param_5 + 0x10) = 0;
    }
    iVar3 = *(int *)((int)param_5 + 0x26) + 7;
    lVar7 = CONCAT22((in_DX + (uint)(uVar8 < (uint)param_6)) - (uint)(uVar2 < uVar8 - (uint)param_6)
                     ,uVar2 - (uVar8 - (uint)param_6)) /
            (long)(ulong)(uint)(((int)(iVar3 + (iVar3 >> 0xf & 7U)) >> 3) *
                               *(int *)((int)param_5 + 4));
    local_6._2_2_ = (int)((ulong)lVar7 >> 0x10);
    if (lVar7 < *(long *)((int)param_5 + 0x16)) {
      *(undefined2 *)((int)param_5 + 0x16) = (int)lVar7;
      *(undefined2 *)((int)param_5 + 0x18) = local_6._2_2_;
    }
    uVar5 = *(undefined2 *)((int)param_5 + 0x18);
    if (*(long *)((int)param_5 + 0x16) < *(long *)((int)param_5 + 0x10)) {
      *(undefined2 *)((int)param_5 + 0x10) = (int)*(long *)((int)param_5 + 0x16);
      *(undefined2 *)((int)param_5 + 0x12) = uVar5;
    }
    uVar5 = *(undefined2 *)((int)param_5 + 0x12);
    if (*(long *)((int)param_5 + 0x10) < *(long *)((int)param_5 + 0xc)) {
      *(undefined2 *)((int)param_5 + 0xc) = (int)*(long *)((int)param_5 + 0x10);
      *(undefined2 *)((int)param_5 + 0xe) = uVar5;
    }
    if (param_2 != 0) {
      if ((param_1 != 0) && (*(long *)((int)param_5 + 0x10) - *(long *)((int)param_5 + 0xc) < 3)) {
        *(undefined4 *)((int)param_5 + 0xc) = 0;
        *(undefined4 *)((int)param_5 + 0x10) = *(undefined4 *)((int)param_5 + 0x16);
      }
      FUN_1418_21fa(*(undefined4 *)((int)param_5 + 0x16),local_16);
      FUN_1418_21fa(*(undefined4 *)((int)param_5 + 0xc),local_e);
      FUN_1418_21fa(*(undefined4 *)((int)param_5 + 0x10),local_12);
    }
    if (param_4 != (int *)0x0) {
      *param_4 = uVar8 - (uint)param_6;
      ((int *)param_4)[1] = -(uint)(uVar8 < (uint)param_6);
    }
    local_8 = 0;
  }
  else {
LAB_1210_0c76:
    local_8 = 2;
  }
  return local_8;
}


