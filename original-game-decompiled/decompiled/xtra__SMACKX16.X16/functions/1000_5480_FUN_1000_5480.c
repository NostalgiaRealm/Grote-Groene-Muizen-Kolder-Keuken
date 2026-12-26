
/* ==== FUN_1000_5480 @ 1000:5480 ==== 
 * signature: uint __cdecl16far FUN_1000_5480(void)
 * body: 1000:5480-1000:5d24
 */

uint __cdecl16far FUN_1000_5480(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int in_AX;
  uint uVar6;
  int iVar7;
  undefined2 in_CX;
  int iVar8;
  undefined2 in_DX;
  undefined2 in_BX;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  char *unaff_CS;
  char *pcVar13;
  undefined2 unaff_SS;
  long lVar14;
  ulong uVar15;
  undefined4 uVar16;
  undefined2 local_164 [64];
  undefined2 local_e4 [63];
  undefined1 local_65;
  undefined1 local_64 [24];
  undefined2 local_4c;
  undefined2 uStack_4a;
  undefined2 uStack_48;
  undefined2 uStack_46;
  undefined1 local_44 [8];
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  undefined2 local_14;
  undefined2 uStack_12;
  int local_10;
  undefined2 uStack_e;
  uint local_c;
  int local_a;
  undefined2 uStack_8;
  
  _local_a = CONCAT22(in_DX,in_AX);
  _local_14 = CONCAT22(in_CX,in_BX);
  iVar7 = *(int *)(in_AX + 4);
  puVar10 = local_e4;
  _local_10 = CONCAT22(*(undefined2 *)(in_AX + 6),iVar7);
  local_20 = (int *)0x0;
  puVar9 = (undefined2 *)&DAT_1018_0990;
  local_24 = (int *)0x0;
  for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *puVar2 = *puVar1;
  }
  local_24 = (int *)((ulong)local_24 & 0xffff);
  puVar10 = (undefined2 *)&stack0xfe1c;
  puVar9 = (undefined2 *)&DAT_1018_0a10;
  local_28 = (int *)0x0;
  for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *puVar2 = *puVar1;
  }
  local_28 = (int *)((ulong)local_28 & 0xffff);
  puVar10 = local_164;
  puVar9 = (undefined2 *)&DAT_1018_0a90;
  local_2c = (int *)0x0;
  for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *puVar2 = *puVar1;
  }
  local_2c = (int *)((ulong)local_2c & 0xffff);
  if ((*(int *)(iVar7 + 0x3e) == 0) && (*(int *)(iVar7 + 0x3c) == 0)) {
    local_c = 10;
  }
  else {
    uVar11 = (undefined2)((ulong)_local_14 >> 0x10);
    iVar7 = *(int *)((int)_local_14 + 0x18);
    uVar11 = *(undefined2 *)((int)_local_14 + 0x1a);
    local_4c = *(undefined2 *)(iVar7 + 8);
    uStack_4a = *(undefined2 *)(iVar7 + 10);
    uStack_48 = *(undefined2 *)(iVar7 + 0xc);
    uStack_46 = *(undefined2 *)(iVar7 + 0xe);
    uVar11 = (undefined2)((ulong)_local_a >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x24) + 0x44);
    (*(code *)*puVar1)();
    uVar11 = (undefined2)((ulong)_local_14 >> 0x10);
    iVar7 = *(int *)((int)_local_14 + 0x18);
    uVar11 = *(undefined2 *)((int)_local_14 + 0x1a);
    local_4c = *(undefined2 *)(iVar7 + 0x10);
    uStack_4a = *(undefined2 *)(iVar7 + 0x12);
    uStack_48 = *(undefined2 *)(iVar7 + 0x14);
    uStack_46 = *(undefined2 *)(iVar7 + 0x16);
    uVar11 = (undefined2)((ulong)_local_a >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x24) + 0x44);
    (*(code *)*puVar1)();
    uVar11 = (undefined2)((ulong)_local_a >> 0x10);
    local_65 = 0;
    iVar7 = *(int *)((int)_local_a + 4);
    uVar11 = *(undefined2 *)((int)_local_a + 6);
    puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)*(undefined2 *)(iVar7 + 8);
    lVar14 = (*(code *)*puVar1)();
    local_c = (uint)lVar14;
    if (lVar14 == 0) {
      lVar14 = (*(code *)*(undefined2 *)(*local_20 + 0x18))();
      local_c = (uint)lVar14;
      if (lVar14 == 0) {
        lVar14 = (*(code *)*(undefined2 *)(*local_24 + 0x2c))();
        local_c = (uint)lVar14;
        if (lVar14 == 0) {
          (*(code *)*(undefined2 *)(*local_28 + 0x30))();
          uVar11 = (undefined2)((ulong)_local_a >> 0x10);
          iVar7 = *(int *)((int)_local_a + 4);
          uVar11 = *(undefined2 *)((int)_local_a + 6);
          puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(iVar7 + 0x24) + 0x20);
          uVar15 = (*(code *)*puVar1)();
          local_c = (uint)uVar15;
          if (uVar15 == 0) {
            uVar11 = (undefined2)((ulong)_local_a >> 0x10);
            iVar7 = *(int *)((int)_local_a + 4);
            uVar11 = *(undefined2 *)((int)_local_a + 6);
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar7 + 0x24) + 0x20);
            uVar15 = (*(code *)*puVar1)();
          }
          local_c = (uint)uVar15;
          pcVar13 = unaff_CS;
          if (uVar15 == 0) {
            if (local_1a == 0 && local_1c == 0) {
              puVar1 = (undefined2 *)((int)*(undefined4 *)local_28 + 0x24);
              uVar15 = (*(code *)*puVar1)();
              local_c = (uint)uVar15;
              if (uVar15 == 0) {
                uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                iVar7 = *(int *)((int)_local_a + 4);
                uVar11 = *(undefined2 *)((int)_local_a + 6);
                puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar7 + 0x24) + 0x20);
                uVar15 = (*(code *)*puVar1)();
                local_c = (uint)uVar15;
                if (uVar15 == 0) {
                  uVar15 = (*(code *)*(undefined2 *)(*local_28 + 0x38))();
                  local_c = (uint)uVar15;
                  if (uVar15 == 0) {
                    uVar15 = (*(code *)*(undefined2 *)(*local_28 + 0x34))();
                  }
                }
              }
            }
            else {
              uVar15 = (*(code *)*(undefined2 *)(*local_28 + 0x34))();
              local_c = (uint)uVar15;
              if (uVar15 == 0) {
                puVar1 = (undefined2 *)
                         (*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x30) + 0x14);
                uVar15 = (*(code *)*puVar1)();
                local_c = (uint)uVar15;
                if (uVar15 == 0) {
                  uVar15 = (*(code *)*(undefined2 *)(*local_2c + 0x14))();
                  local_c = (uint)uVar15;
                  if (uVar15 == 0) {
                    uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                    iVar7 = *(int *)((int)_local_a + 4);
                    uVar11 = *(undefined2 *)((int)_local_a + 6);
                    puVar1 = (undefined2 *)
                             ((int)*(undefined4 *)*(undefined2 *)(iVar7 + 0x30) + 0x18);
                    uVar15 = (*(code *)*puVar1)();
                  }
                }
              }
            }
            local_c = (uint)uVar15;
            if (uVar15 == 0) {
              uVar12 = (undefined2)((ulong)_local_10 >> 0x10);
              uVar11 = *(undefined2 *)((int)_local_10 + 0x3e);
              iVar7 = *(int *)((int)_local_10 + 0x3c);
              iVar8 = *(int *)(iVar7 + 0x1a);
              uVar6 = FUN_1000_0290();
              uVar3 = *(uint *)(iVar7 + 0x2c);
              local_18 = uVar6 + 0x38 + uVar3 * 4;
              pcVar13 = (char *)s__SmackClose_4_1018_1018 + 8;
              iVar7 = GLOBALALLOC(unaff_CS,local_18,
                                  iVar8 + (uint)(0xffc7 < uVar6) +
                                  (*(int *)(iVar7 + 0x2e) * 2 + (uint)CARRY2(uVar3,uVar3)) * 2 +
                                  (uint)CARRY2(uVar3 * 2,uVar3 * 2) +
                                  (uint)CARRY2(uVar6 + 0x38,uVar3 * 4));
              uVar15 = (ulong)local_c;
              if (iVar7 != 0) {
                uVar15 = (ulong)local_c;
                if (local_c == 0) {
                  uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                  iVar8 = *(int *)((int)_local_a + 4);
                  uVar11 = *(undefined2 *)((int)_local_a + 6);
                  uVar12 = *(undefined2 *)(iVar8 + 0x26);
                  puVar4 = (undefined4 *)*(undefined2 *)(iVar8 + 0x24);
                  puVar1 = (undefined2 *)((int)*puVar4 + 0x20);
                  uVar15 = (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,puVar4,uVar12,
                                              0x14fe,(char *)s__SmackClose_4_1018_1018,&local_34);
                }
                local_c = (uint)uVar15;
                if (uVar15 == 0) {
                  uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                  iVar8 = *(int *)((int)_local_a + 4);
                  uVar11 = *(undefined2 *)((int)_local_a + 6);
                  uVar12 = *(undefined2 *)(iVar8 + 0x26);
                  puVar4 = (undefined4 *)*(undefined2 *)(iVar8 + 0x24);
                  puVar1 = (undefined2 *)((int)*puVar4 + 100);
                  uVar15 = (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,puVar4,uVar12,
                                              &stack0xfe1c);
                }
                local_c = (uint)uVar15;
                if (uVar15 == 0) {
                  (*(code *)*(undefined2 *)(*local_2c + 0x10))
                            ((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_2c,local_2c._2_2_,
                             local_34,local_32,local_44);
                  uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                  iVar8 = *(int *)((int)_local_a + 4);
                  uVar11 = *(undefined2 *)((int)_local_a + 6);
                  uVar12 = *(undefined2 *)(iVar8 + 0x26);
                  puVar4 = (undefined4 *)*(undefined2 *)(iVar8 + 0x24);
                  puVar1 = (undefined2 *)((int)*puVar4 + 0x30);
                  (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,puVar4,uVar12,local_44);
                }
                _WSPRINTF((char *)s__SmackClose_4_1018_1018 + 8,local_164);
                (*(code *)*(undefined2 *)(*local_28 + 0x30))
                          ((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_28,local_28._2_2_,
                           local_164);
                if (local_1a != 0 || local_1c != 0) {
                  puVar1 = (undefined2 *)((int)*(undefined4 *)local_28 + 0x3c);
                  (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_28,
                                     local_28._2_2_,local_1c,local_1a);
                }
                FUN_1000_a6b0();
                piVar5 = (int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x30);
                uVar11 = *(undefined2 *)(*(int *)(local_a + 4) + 0x32);
                puVar1 = (undefined2 *)(*piVar5 + 0x14);
                (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,piVar5,uVar11,local_38,
                                   local_36,local_3c,local_3a,iVar7,
                                   (char *)s__SmackClose_4_1018_1018,1,0,0,0,local_64);
                uVar16 = (*(code *)*(undefined2 *)(*local_2c + 0x18))
                                   ((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_2c,
                                    local_2c._2_2_,local_64);
                local_c = (uint)uVar16;
                pcVar13 = (char *)s__SmackClose_4_1018_1018 + 8;
                GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8);
                uVar15 = CONCAT22((int)((ulong)uVar16 >> 0x10),local_c);
              }
            }
            local_c = (uint)uVar15;
            if ((local_2c._2_2_ != 0) || ((int *)local_2c != (int *)0x0)) {
              puVar1 = (undefined2 *)((int)*(undefined4 *)local_2c + 8);
              (*(code *)*puVar1)(pcVar13,(int *)local_2c,local_2c._2_2_);
              uVar15 = CONCAT22((int)(uVar15 >> 0x10),local_c);
            }
          }
          local_c = (uint)uVar15;
          unaff_CS = pcVar13;
          if (uVar15 == 0) {
            (*(code *)*(undefined2 *)(*local_28 + 0x30))
                      (pcVar13,(int *)local_28,local_28._2_2_,&stack0xfe1c);
            unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
            _WSPRINTF(pcVar13,local_164);
            (*(code *)*(undefined2 *)(*local_28 + 0x30))
                      ((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_28,local_28._2_2_,
                       local_164);
            if (local_1a != 0 || local_1c != 0) {
              uVar16 = (*(code *)*(undefined2 *)(*local_28 + 0x34))
                                 ((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_28,
                                  local_28._2_2_,local_1c,local_1a,&local_2c);
              iVar7 = (int)((ulong)uVar16 >> 0x10);
              local_16 = (int)uVar16;
              unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
              local_c = local_16;
              _WSPRINTF((char *)s__SmackClose_4_1018_1018 + 8,local_164);
              lVar14 = CONCAT22(iVar7,local_c);
              if ((iVar7 == 0) && (lVar14 = CONCAT22(iVar7,local_c), local_16 == 0)) {
                uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                iVar7 = *(int *)((int)_local_a + 4);
                uVar11 = *(undefined2 *)((int)_local_a + 6);
                uVar12 = *(undefined2 *)(iVar7 + 0x26);
                puVar4 = (undefined4 *)*(undefined2 *)(iVar7 + 0x24);
                puVar1 = (undefined2 *)((int)*puVar4 + 0x20);
                lVar14 = (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,puVar4,uVar12,
                                            0x14fe,(char *)s__SmackClose_4_1018_1018,&local_34);
              }
              local_c = (uint)lVar14;
              if (lVar14 == 0) {
                uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                iVar7 = *(int *)((int)_local_a + 4);
                uVar11 = *(undefined2 *)((int)_local_a + 6);
                uVar12 = *(undefined2 *)(iVar7 + 0x26);
                puVar4 = (undefined4 *)*(undefined2 *)(iVar7 + 0x24);
                puVar1 = (undefined2 *)((int)*puVar4 + 100);
                lVar14 = (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,puVar4,uVar12,
                                            local_164);
              }
              local_c = (uint)lVar14;
              if (lVar14 == 0) {
                (*(code *)*(undefined2 *)(*local_2c + 0x10))
                          ((char *)s__SmackClose_4_1018_1018 + 8,(int *)local_2c,local_2c._2_2_,
                           local_34,local_32,local_44);
                uVar11 = (undefined2)((ulong)_local_a >> 0x10);
                iVar7 = *(int *)((int)_local_a + 4);
                uVar11 = *(undefined2 *)((int)_local_a + 6);
                uVar12 = *(undefined2 *)(iVar7 + 0x26);
                puVar4 = (undefined4 *)*(undefined2 *)(iVar7 + 0x24);
                puVar1 = (undefined2 *)((int)*puVar4 + 0x30);
                local_c = (*(code *)*puVar1)((char *)s__SmackClose_4_1018_1018 + 8,puVar4,uVar12,
                                             local_44);
              }
            }
          }
          if ((local_2c._2_2_ != 0) || ((int *)local_2c != (int *)0x0)) {
            (*(code *)*(undefined2 *)(*local_2c + 8))(unaff_CS,(int *)local_2c,local_2c._2_2_);
          }
          puVar1 = (undefined2 *)((int)*(undefined4 *)local_28 + 8);
          (*(code *)*puVar1)(unaff_CS,(int *)local_28,local_28._2_2_);
        }
        (*(code *)*(undefined2 *)(*local_24 + 8))(unaff_CS,(int *)local_24,local_24._2_2_);
      }
      (*(code *)*(undefined2 *)(*local_20 + 8))(unaff_CS,(int *)local_20,local_20._2_2_);
    }
  }
  return local_c;
}


