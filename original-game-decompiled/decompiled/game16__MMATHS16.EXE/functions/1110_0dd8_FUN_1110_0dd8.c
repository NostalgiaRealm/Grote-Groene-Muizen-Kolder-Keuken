
/* ==== FUN_1110_0dd8 @ 1110:0dd8 ==== 
 * signature: undefined __stdcall16far FUN_1110_0dd8(void)
 * body: 1110:0dd8-1110:0e72;1110:0e74-1110:11da
 */

void __stdcall16far FUN_1110_0dd8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined1 local_70 [6];
  undefined4 local_6a;
  undefined1 local_4c [30];
  undefined4 local_2e;
  undefined4 uStack_2a;
  undefined4 local_26;
  undefined4 uStack_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  uint local_a;
  char local_7;
  uint local_6;
  undefined2 local_4;
  
  *(undefined1 *)((int)DAT_1610_29f0 + 0x3bd) = 0;
  if (*(char *)((int)DAT_1610_29f0 + 0x393) == '\0') {
    FUN_1110_0b52(&local_e,unaff_SS,&local_a,unaff_SS,&local_12,unaff_SS,param_1);
    local_1a = local_12;
    local_6a = local_12;
    local_6 = 0;
    *(uint *)((int)DAT_1610_29f0 + 0x376) = local_a;
    local_7 = '\0';
    local_16 = *(undefined4 *)0x70de;
    uVar5 = local_a;
    while( true ) {
      uVar9 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      iVar7 = (int)DAT_1610_29f0;
      uVar3 = local_6;
      if (*(int *)(iVar7 + 0x98) == 0) {
        if (local_6 != uVar5) {
          FUN_1110_05da(local_6,local_e);
          FUN_1110_05da(uVar5,local_e);
          *(uint *)((int)DAT_1610_29f0 + 0x96) = uVar5;
          uVar3 = uVar5;
        }
      }
      else if ((*(int *)(iVar7 + 0x98) == 1) && (local_6 != uVar5)) {
        if ((*(uint *)(iVar7 + 0x376) == uVar5) && (local_7 == '\0')) {
          FUN_1110_05da(*(undefined2 *)(iVar7 + 0x376),local_e);
          local_7 = '\x01';
          uVar9 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
          *(undefined2 *)((int)DAT_1610_29f0 + 0x96) = *(undefined2 *)((int)DAT_1610_29f0 + 0x376);
          uVar3 = uVar5;
        }
        else {
          uVar3 = uVar5;
          if ((*(uint *)(iVar7 + 0x376) != uVar5) && (local_7 != '\0')) {
            FUN_1110_05da(*(undefined2 *)(iVar7 + 0x376),local_e);
            local_7 = '\0';
            *(undefined2 *)((int)DAT_1610_29f0 + 0x96) = 0xffff;
          }
        }
      }
      local_6 = uVar3;
      FUN_1028_0b4e(&local_16,unaff_SS);
      *(undefined4 *)0x70de = local_16;
      cVar4 = FUN_1310_0936();
      if ((cVar4 == '\0') ||
         (cVar4 = FUN_1020_0f0a(*(undefined2 *)((int)DAT_1610_29f0 + 0x376),(int)local_e + 0x142c),
         cVar4 != '\0')) break;
      FUN_1168_0844(param_1);
      FUN_1030_0a34();
      if (*(char *)((int)DAT_1610_29f0 + 0x393) != '\0') {
        return;
      }
      FUN_1110_0b52(&local_e,unaff_SS,&local_a,unaff_SS,&local_12,unaff_SS,param_1);
      local_26 = *(undefined4 *)((int)local_e + 0x12ec);
      uStack_22 = *(undefined4 *)((int)local_e + 0x12f0);
      FUN_1020_0e76(CONCAT22(local_e._2_2_,(int)local_e + 0x12ec));
      uVar9 = (undefined2)((ulong)local_e >> 0x10);
      uVar1 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_1438 + (int)local_e);
      uVar2 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_1434 + (int)local_e);
      uVar5 = FUN_1110_1a3c(local_70,unaff_SS,(int)uVar2,(int)((ulong)uVar2 >> 0x10),(int)uVar1,
                            (int)((ulong)uVar1 >> 0x10),(int)local_16,(int)((ulong)local_16 >> 0x10)
                            ,local_e);
      uVar9 = (undefined2)((ulong)local_e >> 0x10);
      *(undefined4 *)((int)local_e + 0x12ec) = local_26;
      *(undefined4 *)((int)local_e + 0x12f0) = uStack_22;
      local_4 = uVar5;
    }
    *(undefined2 *)((int)DAT_1610_29f0 + 0x96) = 0xffff;
    uVar9 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    if ((*(uint *)((int)DAT_1610_29f0 + 0x376) != uVar5) &&
       (cVar4 = FUN_1020_0f0a(*(undefined2 *)((int)DAT_1610_29f0 + 0x376),
                              (int)(undefined2 *)&DAT_1610_1454 + (int)local_e), cVar4 != '\0')) {
      if (DAT_1610_0d56 == 0x19) {
        uVar9 = 0x1f;
      }
      else {
        uVar9 = 0x1b;
      }
      FUN_1010_0db0(local_4c,unaff_SS,(int)local_e,(int)((ulong)local_e >> 0x10),0x70d4,0x1608,uVar9
                    ,*(undefined2 *)((int)DAT_1610_29f0 + 0x376));
    }
    *(undefined4 *)((int)DAT_1610_29f0 + 0x92) = 0;
    uVar9 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar7 = (int)DAT_1610_29f0;
    if (((*(int *)(iVar7 + 0x98) == 0) && (uVar5 != 0)) ||
       ((*(int *)(iVar7 + 0x98) == 1 && (*(uint *)(iVar7 + 0x376) == uVar5)))) {
      if (*(int *)(iVar7 + 0x98) == 0) {
        *(uint *)(iVar7 + 0x376) = uVar5;
        local_1a = local_6a;
      }
      FUN_1110_05da(*(undefined2 *)((int)DAT_1610_29f0 + 0x376),local_e);
      uVar9 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      if (*(int *)((int)DAT_1610_29f0 + 0x386) != 2) {
        iVar7 = *(int *)((int)DAT_1610_29f0 + 0x376) * 0x18 + (int)local_e;
        local_6 = local_e._2_2_;
        iVar6 = FUN_14b0_00c6(iVar7 + 0x5e8,local_e._2_2_);
        if (((iVar6 < 8) || (SBORROW2(iVar6,8))) || (1 < iVar6 + -9)) {
          local_4 = local_4 & 0xff;
        }
        else {
          local_4 = CONCAT11(1,(undefined1)local_4);
        }
        if (local_4._1_1_ != '\0') {
          iVar6 = FUN_10a0_0a08(*(int *)(iVar7 + 0x5ec),
                                *(uint *)(iVar7 + 0x5ea) | *(int *)(iVar7 + 0x5ec) >> 0xf,
                                *(undefined4 *)((int)DAT_1610_29f0 + 0x8a));
          iVar8 = (int)DAT_1610_29f0;
          uVar9 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
          if ((iVar6 == 0) || (*(int *)(iVar8 + 0x386) == 1)) {
            FUN_11e0_0672(*(int *)(iVar7 + 0x5ec),
                          *(uint *)(iVar7 + 0x5ea) | *(int *)(iVar7 + 0x5ec) >> 0xf,
                          *(undefined4 *)(iVar8 + 0x8a));
          }
          else {
            FUN_1120_005c(*(int *)(iVar7 + 0x5ec),
                          *(uint *)(iVar7 + 0x5ea) | *(int *)(iVar7 + 0x5ec) >> 0xf,
                          *(undefined4 *)(iVar8 + 0x8a));
          }
          iVar7 = *(int *)((int)DAT_1610_29f0 + 0x376) * 8 + (int)local_e;
          local_2e = *(undefined4 *)(iVar7 + 0xac8);
          uStack_2a = *(undefined4 *)(iVar7 + 0xacc);
          FUN_1168_0844(param_1);
          FUN_1258_02c4(&local_2e,unaff_SS);
          FUN_1110_0b52(&local_e,unaff_SS,&local_a,unaff_SS,&local_12,unaff_SS,param_1);
        }
      }
      iVar7 = *(int *)((int)DAT_1610_29f0 + 0x376) * 0x18 + (int)local_e;
      local_6 = local_e._2_2_;
      local_1e = *(undefined4 *)(iVar7 + 0x5ee);
      if ((*(byte *)(iVar7 + 0x5fc) & 0x40) != 0) {
        FUN_1600_5956();
        FUN_14d8_0b56(*(undefined2 *)((int)DAT_1610_29f0 + 0x376),DAT_1610_29f8);
      }
      FUN_1110_0ba4((int)local_1a,(int)((ulong)local_1a >> 0x10),(int)local_1e,
                    (int)((ulong)local_1e >> 0x10),*(undefined2 *)((int)DAT_1610_29f0 + 0x376),
                    local_e);
      if (*(char *)((int)DAT_1610_29f0 + 0x393) != '\0') {
        return;
      }
    }
    FUN_1168_0844(param_1);
  }
  return;
}


