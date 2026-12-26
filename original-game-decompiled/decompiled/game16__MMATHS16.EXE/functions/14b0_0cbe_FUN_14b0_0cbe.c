
/* ==== FUN_14b0_0cbe @ 14b0:0cbe ==== 
 * signature: undefined __cdecl16far FUN_14b0_0cbe(void)
 * body: 14b0:0cbe-14b0:0ef9
 */

/* WARNING: Removing unreachable block (ram,0x14b00e36) */

undefined2 __cdecl16far FUN_14b0_0cbe(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined2 unaff_SS;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined1 local_2e [8];
  undefined4 local_26;
  undefined4 local_22;
  undefined2 local_1e;
  int *local_1c;
  int *local_18;
  int local_14;
  int local_12;
  int local_10;
  uint local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_1e = FUN_1250_0334();
  DAT_1610_0d3e = (int *)FUN_1120_0c62(0x90);
  if (DAT_1610_0d3e != (int *)0x0) {
    FUN_1250_0422();
    local_18 = (int *)FUN_10b0_082a();
    if (local_18 != (int *)0x0) {
      local_10 = 0;
      local_14 = 0;
      local_12 = 0;
      while( true ) {
        puVar5 = (undefined2 *)(*local_18 + local_12);
        local_a = (undefined4 *)CONCAT22(((int *)local_18)[1],(undefined4 *)local_a);
        puVar6 = (undefined4 *)(*DAT_1610_0d3e + local_14);
        local_6 = (undefined4 *)CONCAT22(((int *)DAT_1610_0d3e)[1],(undefined4 *)local_6);
        local_1c = (int *)FUN_10b0_082a();
        if (local_1c == (int *)0x0) break;
        uVar2 = local_a._2_2_;
        local_32 = (undefined2 *)CONCAT22(local_a._2_2_,puVar5);
        FUN_1148_173e(puVar5,local_a._2_2_);
        local_36 = (undefined2 *)CONCAT22(uVar2,puVar5 + 1);
        FUN_1148_173e(puVar5 + 1,uVar2);
        local_3a = (undefined2 *)CONCAT22(uVar2,puVar5 + 2);
        FUN_1148_173e(puVar5 + 2,uVar2);
        FUN_1010_0d48(*local_36,*local_32,0,local_2e,unaff_SS);
        FUN_14a8_15be(puVar6,local_6._2_2_,local_2e,unaff_SS,*local_3a);
        if (DAT_1610_2d6a != 0) break;
        lVar9 = FUN_1018_045e(*puVar6);
        lVar10 = FUN_1018_045e(local_1c);
        if (lVar9 == lVar10) {
          local_6 = (undefined4 *)CONCAT22(local_6._2_2_,puVar6);
          uVar13 = *(undefined4 *)local_1c;
          puVar1 = (undefined4 *)*local_6;
          uVar12 = *puVar1;
          uVar11 = FUN_1018_045e((undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
          FUN_1120_0d42(uVar11,uVar12,uVar13);
          uVar3 = local_e;
        }
        else {
          local_22 = *(undefined4 *)local_1c;
          iVar7 = FUN_1018_045e((int *)local_1c,(int)((ulong)local_1c >> 0x10));
          uVar8 = iVar7 + *local_1c;
          local_c = ((int *)local_1c)[1];
          local_26 = *(undefined4 *)*puVar6;
          local_a = (undefined4 *)FUN_1018_045e(*puVar6);
          uVar4 = uVar8;
          uVar3 = local_e;
          for (; local_e = uVar4, 0 < (long)local_a;
              local_a = (undefined4 *)((long)local_a - (long)local_6)) {
            local_6 = local_a;
            if (0x7f < (long)local_a) {
              local_6 = (undefined4 *)0x7f;
            }
            FUN_1090_0ec6((undefined4 *)local_6,&local_26,unaff_SS,uVar8 - (uint)local_22,
                          -(uint)(uVar8 < (uint)local_22),&local_22,unaff_SS);
            uVar4 = local_e;
            uVar3 = local_e;
          }
        }
        local_e = uVar3;
        FUN_10f8_02de(local_1c);
        local_14 = local_14 + 0x12;
        local_10 = local_10 + 1;
        local_12 = local_12 + 6;
        if (0x2f < local_12) {
          FUN_10f8_02de(local_18);
          FUN_1250_0422();
          return 1;
        }
      }
    }
  }
  FUN_10f8_02de(local_18);
  FUN_1250_0422();
  FUN_12d8_2272();
  return 0;
}


