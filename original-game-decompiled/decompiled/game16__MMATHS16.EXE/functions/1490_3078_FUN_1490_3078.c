
/* ==== FUN_1490_3078 @ 1490:3078 ==== 
 * signature: undefined __stdcall16far FUN_1490_3078(void)
 * body: 1490:3078-1490:3300;1490:3302-1490:33fc;1490:33fe-1490:361b
 */

/* WARNING: Removing unreachable block (ram,0x149033f5) */

void __stdcall16far FUN_1490_3078(long *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  long *plVar6;
  ulong uVar7;
  int iVar8;
  long *plVar9;
  char *pcVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  long lVar13;
  undefined4 *puVar14;
  long local_1742;
  long local_173e;
  long local_173a;
  undefined4 local_172a;
  undefined4 local_1726;
  undefined4 local_1722;
  undefined4 local_171e;
  char local_10fa [24];
  char local_10e2 [24];
  char local_10ca [1128];
  char local_c62 [408];
  undefined4 local_aca [401];
  undefined1 local_486 [1098];
  undefined1 local_3c [8];
  long local_34;
  long lStack_30;
  undefined2 local_2c;
  int local_2a;
  long local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  long local_18;
  long local_14;
  char local_f;
  int local_e;
  uint local_c;
  undefined4 *local_a;
  undefined2 uVar15;
  long *local_6;
  
  local_18 = 0;
  FUN_1020_0e76(&local_34,unaff_SS);
  local_1c = (undefined4 *)*param_1;
  if (local_1c != (undefined4 *)0x0) {
    *(undefined4 *)((int)*local_1c + 8) = 0;
    local_18 = FUN_11d8_1516();
  }
  FUN_12e8_01ae(param_3);
  FUN_12e8_01ae(param_2);
  puVar3 = (undefined4 *)FUN_1110_043a();
  _local_a = (undefined4 *)*puVar3;
  local_f = '\x01' - (*(int *)((int)puVar3 + 2) == 0);
  FUN_1198_0068(&local_1742,unaff_SS);
  _local_6 = (long *)CONCAT22(unaff_SS,&local_1742);
  local_173a = *(long *)((int)DAT_1610_29f8 + 8);
  plVar9 = (long *)param_1;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  if (local_173a != 0) {
    FUN_1068_0546();
    local_20 = FUN_1600_584c(&local_28,unaff_SS,0xc,&local_1742,unaff_SS);
    local_14 = local_28;
    cVar2 = FUN_1030_0370(&local_1742,unaff_SS);
    while (cVar2 == '\0') {
      FUN_1078_1e9e(&local_1742,unaff_SS);
      puVar3 = local_aca;
      pcVar10 = local_10fa;
      for (iVar8 = 300; iVar8 != 0; iVar8 = iVar8 + -1) {
        puVar14 = puVar3;
        puVar3 = puVar3 + 1;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 4;
        *puVar14 = *(undefined4 *)pcVar1;
      }
      pcVar10 = local_10fa;
      puVar3 = &local_172a;
      for (iVar8 = 300; iVar8 != 0; iVar8 = iVar8 + -1) {
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 4;
        puVar14 = puVar3;
        puVar3 = puVar3 + 1;
        *(undefined4 *)pcVar1 = *puVar14;
      }
      if ((0 < local_14) && (local_14 <= local_173e)) {
        FUN_1600_576c(local_20,&local_1742,unaff_SS);
        local_14 = local_14 + local_28;
      }
      FUN_1028_0244(0x10001,local_3c,unaff_SS,local_10fa,unaff_SS);
      FUN_1020_0e90();
      puVar3 = (undefined4 *)FUN_1018_060c();
      _local_6 = (long *)*puVar3;
      if ((long *)_local_6 == (long *)0xffff) {
        puVar3 = (undefined4 *)FUN_1018_060c();
        _local_6 = (long *)*puVar3;
        if (0 < *(int *)((int)puVar3 + 2)) goto LAB_1490_3212;
      }
      else {
LAB_1490_3212:
        puVar14 = local_1c;
        lVar13 = local_18;
        puVar3 = (undefined4 *)FUN_1018_060c(&local_6,local_486,unaff_SS);
        FUN_1490_2fea(*(undefined1 *)((int)plVar9 + 0xf),*puVar3,puVar14,lVar13);
      }
      uVar7 = ZEXT24(&local_172a);
      _local_a = (undefined4 *)CONCAT22(unaff_SS,&local_172a);
      if ((((local_171e & 0x8000) == 0) || ((local_171e & 0x80000000) == 0)) &&
         (local_171e._2_2_ != 0)) {
        uVar4 = FUN_1490_2fea(CONCAT11((char)((uint)&local_172a >> 8),
                                       *(undefined1 *)((int)plVar9 + 0xf)),local_171e,local_1c,
                              local_18);
        uVar7 = (ulong)uVar4;
      }
      if (local_1726._2_2_ != 0) {
        uVar4 = FUN_1490_2fea((int)CONCAT31((int3)(uVar7 >> 8),*(undefined1 *)((int)plVar9 + 0xf)),
                              local_1726,local_1c,local_18);
        uVar7 = (ulong)uVar4;
      }
      if (local_1722._2_2_ != 0) {
        FUN_1490_2fea((int)CONCAT31((int3)(uVar7 >> 8),*(undefined1 *)((int)plVar9 + 0xf)),
                      local_1722,local_1c,local_18);
      }
      local_e = 4;
      pcVar10 = local_10fa;
      do {
        cVar2 = FUN_1020_0f0a();
        if (cVar2 != '\0') {
          _local_a = (undefined4 *)CONCAT22(unaff_SS,local_a);
          if (pcVar10 == local_10fa) {
            local_2c = *(undefined2 *)pcVar10;
            local_2a = *(int *)(pcVar10 + 2);
          }
          else if (local_10e2 < pcVar10) {
            local_2c = *(undefined2 *)(pcVar10 + 6);
            local_2a = *(int *)(pcVar10 + 8);
          }
          else {
            puVar5 = (undefined2 *)FUN_1010_0024(&local_6,0);
            local_2c = *puVar5;
            local_2a = puVar5[1];
          }
          puVar14 = _local_a;
          if (local_2a != 0) {
            local_f = '\x01';
          }
          if (local_10ca <= pcVar10) {
            uVar15 = (undefined2)((ulong)_local_a >> 0x10);
            if (*pcVar10 == '\x10') {
              local_24 = *(undefined4 *)(pcVar10 + 2);
              _local_a = puVar14;
              FUN_1490_2fea((int)CONCAT31((int3)((ulong)local_24 >> 8),
                                          *(undefined1 *)((int)plVar9 + 0xf)),local_24,local_1c,
                            local_18);
              puVar14 = _local_a;
              if ((local_f == '\0') && (0 < (int)(uint)local_24)) {
                uVar12 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
                iVar8 = (int)*(undefined4 *)*DAT_1610_29f0;
                if (((int)(uint)local_24 <= *(int *)(iVar8 + 8)) &&
                   ((0 < local_24._2_2_ &&
                    (local_24._2_2_ <=
                     *(int *)(*(int *)((uint)local_24 * 0x18 + iVar8 + 8) * 0x166 + *DAT_1610_0cc8 +
                             0xe))))) {
                  _local_6 = (long *)FUN_1010_0122((uint)local_24,local_24._2_2_);
                  if (*_local_6 != 0) {
                    lVar13 = FUN_11b8_10ec();
                    if (lVar13 < 1) {
                      local_f = '\0';
                    }
                    else {
                      local_f = '\x01';
                    }
                  }
                  puVar14 = _local_a;
                  if ((*(char *)((int)(long *)_local_6 + 0xe) == '\n') &&
                     (cVar2 = FUN_1050_2096(), puVar14 = _local_a, cVar2 != '\0')) {
                    local_f = '\x01';
                  }
                }
              }
            }
            _local_a = puVar14;
            puVar14 = _local_a;
            uVar15 = (undefined2)((ulong)_local_a >> 0x10);
            pcVar1 = pcVar10;
            _local_a = puVar14;
            if (*pcVar1 == '\x10') {
              _local_6 = (long *)FUN_1010_02c0(local_24);
              puVar14 = _local_a;
              uVar12 = (undefined2)((ulong)_local_6 >> 0x10);
              _local_a = puVar14;
              if ((_local_6 != (long *)0x0) && (*(char *)((int)(long *)_local_6 + 0xe) == '\x01')) {
                uVar15 = (undefined2)((ulong)_local_a >> 0x10);
                local_c = (byte)pcVar10[1] & 0x3f;
                if ((int)((long *)_local_6)[7] < 0) {
                  if ((3 < local_c) && (local_c != 0x24)) {
                    FUN_11e0_0672(local_24._2_2_,(uint)local_24 | local_24._2_2_ >> 0xf,param_3);
                  }
                  if (local_c == 0x24) {
                    FUN_11e0_0672(local_24._2_2_,(uint)local_24 | local_24._2_2_ >> 0xf,param_2);
                  }
                }
                else if (local_c == 8) {
                  FUN_11e0_0672(local_24._2_2_,(uint)local_24 | local_24._2_2_ >> 0xf,param_3);
                  puVar14 = local_1c;
                  lVar13 = local_18;
                  puVar3 = (undefined4 *)FUN_1010_0000(&local_6,local_24._2_2_ + 1,(int)local_24);
                  FUN_1490_2fea(*(undefined1 *)((int)plVar9 + 0xf),*puVar3,puVar14,lVar13);
                }
              }
            }
          }
        }
        local_e = local_e + 1;
        pcVar10 = pcVar10 + 0x18;
      } while (pcVar10 <= local_c62);
      FUN_1028_0244(0x10001,local_3c,unaff_SS,local_10fa,unaff_SS);
      plVar6 = (long *)FUN_1028_041a();
      local_34 = *plVar6;
      lStack_30 = plVar6[1];
      cVar2 = FUN_1030_0370(&local_1742,unaff_SS);
    }
    *(undefined4 *)((int)DAT_1610_29f8 + 0x148c) = local_20;
  }
  *(char *)((int)plVar9 + 0xe) = local_f;
  plVar9[1] = local_34;
  plVar9[2] = lStack_30;
  if (local_18 != 0) {
    if (local_1c != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_14a0_06c2();
      _local_6 = (long *)*puVar3;
      iVar8 = *(int *)((int)puVar3 + 2);
      if (iVar8 != 0) {
        uVar12 = (undefined2)local_18;
        do {
          if (((*(char *)((int)*(undefined4 *)*DAT_1610_29f0 + (int)(long *)_local_6 * 0x18 + 0x10)
                == '\0') || (*(char *)((int)plVar9 + 0xf) != '\0')) &&
             (iVar8 = FUN_10a0_0a08(iVar8,(uint)(long *)_local_6 | iVar8 >> 0xf,uVar12,
                                    (int)((ulong)local_18 >> 0x10)), iVar8 == 0)) {
            FUN_1490_2fea(*(undefined1 *)((int)plVar9 + 0xf),_local_6,local_1c,uVar12,
                          (int)((ulong)local_18 >> 0x10));
          }
          puVar3 = (undefined4 *)FUN_14a0_0734();
          _local_6 = (long *)*puVar3;
          iVar8 = *(int *)((int)puVar3 + 2);
        } while (iVar8 != 0);
      }
      FUN_1120_0a74(local_1c);
    }
    FUN_11d8_15ba(local_18);
  }
  return;
}


