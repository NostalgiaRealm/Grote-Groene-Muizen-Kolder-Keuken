
/* ==== FUN_1000_8038 @ 1000:8038 ==== 
 * signature: undefined __cdecl16near FUN_1000_8038(void)
 * body: 1000:8038-1000:8280
 */

void __cdecl16near FUN_1000_8038(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined1 local_110 [256];
  int local_10;
  undefined2 local_c;
  undefined4 local_a;
  long local_6;
  
  uVar15 = 0x1008;
  uVar14 = 0x3f6;
  uVar13 = 0x1000;
  uVar12 = 0xa9f0;
  uVar11 = 3;
  uVar10 = 0xf000;
  uVar9 = 0;
  uVar8 = 0;
  iVar1 = Ordinal_2();
  uVar7 = CONCAT22(DAT_1008_07ac,DAT_1008_07aa);
  if (iVar1 == 0) {
    local_6 = Ordinal_21(0x1070,0x3ec,0xb022,0x1000,DAT_1008_03f6,DAT_1008_03f8,uVar8,uVar9,uVar10,
                         uVar11,uVar12,uVar13,uVar14,uVar15);
    lVar5 = Ordinal_7(0x1070,0,0,local_6,local_6,DAT_1008_03f6,DAT_1008_03f8);
    DAT_1008_07ac = (undefined2)((ulong)lVar5 >> 0x10);
    DAT_1008_07aa = (undefined2)lVar5;
    uVar7 = 0;
    if (lVar5 != 0) {
      local_a = Ordinal_21(0x1070,0x3ec,0xb02a,0x1000,DAT_1008_03f6,DAT_1008_03f8);
      lVar5 = Ordinal_11(0x1070,0,0,5000,0,0x20b0,1,local_a,DAT_1008_07aa,DAT_1008_07ac,0,0,0,0);
      uVar7 = CONCAT22(DAT_1008_07ac,DAT_1008_07aa);
      if (lVar5 != 0) {
        local_6 = lVar5;
        Ordinal_16(0x1070,0,0,0x4000,0,DAT_1008_06e4,DAT_1008_06e6,lVar5);
        uVar8 = DAT_1008_06e6;
        iVar1 = LSTRLEN(0x1070,DAT_1008_06e4);
        pcVar6 = (char *)FUN_1000_1619(iVar1 + 1,uVar8);
        DAT_1008_06ea = (undefined2)((ulong)pcVar6 >> 0x10);
        DAT_1008_06e8 = (char *)pcVar6;
        uVar8 = DAT_1008_06ea;
        LSTRCPY(0x1070,DAT_1008_06e4,DAT_1008_06e6,DAT_1008_06e8);
        Ordinal_19(0x1070,local_6,uVar8);
        iVar1 = 0;
        local_c = DAT_1008_06ea;
        pcVar4 = DAT_1008_06e8;
        while (uVar7 = CONCAT22(DAT_1008_07ac,DAT_1008_07aa), *pcVar4 != '\0') {
          lVar5 = FUN_1000_0ff2(pcVar4,local_c,0xd);
          local_6 = lVar5;
          if (lVar5 == 0) {
            LSTRCPY(0x1070,pcVar4,local_c,local_110);
          }
          else {
            FUN_1000_0d92(local_110);
            local_110[-((int)pcVar4 - (int)lVar5)] = 0;
          }
          uVar7 = Ordinal_21(0x1070,0x3ec,local_110);
          local_a = uVar7;
          lVar5 = Ordinal_11(0x1070,0,0,5000,0,0x20b0,1,uVar7,DAT_1008_07aa,DAT_1008_07ac,0,0,0,0);
          local_6 = lVar5;
          if (lVar5 != 0) {
            Ordinal_16(0x1070,0,0,0x4000,0,DAT_1008_06e4,DAT_1008_06e6,lVar5);
            uVar8 = DAT_1008_06e6;
            iVar2 = LSTRLEN(0x1070,DAT_1008_06e4);
            uVar7 = FUN_1000_1619(iVar2 + 1,uVar8);
            puVar3 = (undefined2 *)(iVar1 * 4 + (int)DAT_1008_03e6);
            uVar8 = DAT_1008_03e6._2_2_;
            *puVar3 = (int)uVar7;
            puVar3[1] = (int)((ulong)uVar7 >> 0x10);
            uVar9 = (undefined2)((ulong)DAT_1008_03e6 >> 0x10);
            puVar3 = (undefined2 *)((int)DAT_1008_03e6 + iVar1 * 4);
            uVar8 = puVar3[1];
            LSTRCPY(0x1070,DAT_1008_06e4,DAT_1008_06e6,*puVar3);
            iVar1 = iVar1 + 1;
            Ordinal_19(0x1070,local_6,uVar8);
          }
          for (; (*pcVar4 != '\0' && (*pcVar4 != '\r')); pcVar4 = pcVar4 + 1) {
          }
          for (; (*pcVar4 == '\r' || (local_10 = iVar1, *pcVar4 == '\n')); pcVar4 = pcVar4 + 1) {
          }
        }
      }
    }
  }
  DAT_1008_07ac = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_07aa = (undefined2)uVar7;
  return;
}


