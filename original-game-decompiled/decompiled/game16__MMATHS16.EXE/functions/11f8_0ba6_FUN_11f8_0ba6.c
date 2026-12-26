
/* ==== FUN_11f8_0ba6 @ 11f8:0ba6 ==== 
 * signature: undefined __stdcall16far FUN_11f8_0ba6(void)
 * body: 11f8:0ba6-11f8:0bee;11f8:0bf0-11f8:0cdc;11f8:0cde-11f8:0ee8
 */

undefined2 __stdcall16far FUN_11f8_0ba6(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  ulong uVar8;
  undefined2 in_DX;
  int iVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  undefined2 unaff_SS;
  undefined2 uVar12;
  undefined4 local_83a;
  undefined1 local_836 [8];
  undefined1 local_82e [2048];
  undefined4 local_2e;
  undefined4 local_2a;
  undefined2 local_26;
  undefined4 *local_24;
  undefined2 local_22;
  undefined4 *local_20;
  int local_1c;
  int local_1a;
  int local_18;
  char local_15;
  long local_14;
  int local_10;
  undefined4 local_e;
  undefined1 *local_a;
  undefined2 uVar13;
  undefined4 local_6;
  
  uVar12 = 0x1610;
  uVar5 = FUN_1018_046e();
  local_2a = CONCAT22(in_DX,uVar5);
  local_e = local_e & 0xffffff;
  local_15 = '\x01';
  puVar10 = (undefined4 *)*(undefined2 *)((int)param_1 + 4);
  local_22 = *(undefined2 *)((int)param_1 + 6);
  if (*(char *)((int)*puVar10 + 0x16) == '\0') {
    uVar5 = (undefined2)((ulong)*puVar10 >> 0x10);
    iVar9 = (int)*puVar10;
    puVar6 = (undefined4 *)*(undefined2 *)(iVar9 + 0x12);
    uVar5 = *(undefined2 *)(iVar9 + 0x14);
  }
  else {
    uVar5 = (undefined2)((ulong)*puVar10 >> 0x10);
    iVar9 = (int)*puVar10;
    puVar6 = (undefined4 *)*(undefined2 *)(iVar9 + 10);
    uVar5 = *(undefined2 *)(iVar9 + 0xc);
  }
  local_2e = (undefined4 *)CONCAT22(uVar5,puVar6);
  uVar7 = FUN_1028_04ee(puVar6,uVar5,(int)param_1,param_1._2_2_);
  if ((char)uVar7 != '\0') {
    FUN_11f0_0e38(local_2e,(int)param_1,param_1._2_2_);
    local_18 = *(int *)((int)*local_2e + 6);
    *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + -1;
    local_14 = 0;
    DAT_1610_0cb6 = 1;
    FUN_1010_0446(0,0,puVar10,local_22);
    local_1c = 1;
    if (0 < *(int *)((int)*puVar10 + 0x4e)) {
      local_1a = 4;
      do {
        uVar5 = (undefined2)((ulong)*puVar10 >> 0x10);
        iVar9 = (int)*puVar10 + local_1a;
        puVar6 = (undefined4 *)*(int *)(iVar9 + 0x32);
        iVar9 = *(int *)(iVar9 + 0x34);
        local_24 = puVar10;
        if (iVar9 != 0 || puVar6 != (undefined4 *)0x0) {
          local_83a = (undefined4 *)CONCAT22(iVar9,puVar6);
          FUN_1018_0444(puVar6,iVar9);
          uVar4 = *(undefined4 *)*(undefined4 *)((int)*local_83a + 0x16);
          local_20 = (undefined4 *)*(undefined4 *)((int)uVar4 + 0x2a);
          if (local_14 == 0) {
            local_14 = *(long *)*local_20;
          }
          local_24 = puVar10;
          if (0 < *(int *)((int)param_1 + 0x10)) {
            if (local_e._3_1_ == '\0') {
              FUN_1120_0d42(*(undefined4 *)((int)*puVar10 + 6),local_836,unaff_SS,*local_20);
              puVar11 = local_82e;
              _local_a = (undefined1 *)CONCAT22(unaff_SS,local_a);
              iVar9 = (int)*local_2e + 8;
              local_e = CONCAT22((int)((ulong)*local_2e >> 0x10),iVar9);
              uVar4 = *(undefined4 *)*(undefined4 *)((int)*puVar10 + 0xe);
              local_6 = CONCAT22((int)((ulong)uVar4 >> 0x10),(int)uVar4 + 8);
              local_26 = 0;
              local_24 = puVar10;
              if (-1 < local_18) {
                local_10 = local_18 + 1;
                _local_a = (undefined1 *)CONCAT22(unaff_SS,puVar11);
                do {
                  FUN_1210_02ba(iVar9,(int)(local_e >> 0x10),local_6,puVar11,
                                (int)((ulong)_local_a >> 0x10));
                  puVar11 = puVar11 + 8;
                  iVar9 = iVar9 + 8;
                  local_6 = CONCAT22(local_6._2_2_,(int)local_6 + 8);
                  local_10 = local_10 + -1;
                } while (local_10 != 0);
              }
              local_e = CONCAT13(1,(undefined3)local_e);
            }
            puVar10 = local_24;
            FUN_11f0_0d3a(*(undefined4 *)((int)param_1 + 8),local_82e,unaff_SS,local_18,0);
            *(undefined1 *)((int)param_1 + 0x12) = 0;
            puVar3 = (undefined1 *)*local_20;
            uVar12 = *(undefined2 *)((int)(undefined4 *)local_20 + 2);
            puVar11 = (undefined1 *)puVar3;
            if (((*(int *)(puVar11 + local_18 * 8 + 10) != 0) ||
                (*(int *)(puVar11 + local_18 * 8 + 0xc) != 0)) ||
               (*(int *)(puVar11 + local_18 * 8 + 0xe) != 0)) {
              *(undefined1 *)((int)param_1 + 0x12) = 1;
            }
            uVar13 = (undefined2)((ulong)puVar3 >> 0x10);
            _local_a = puVar3;
            if (((*(int *)(puVar11 + 10) != -1) || (*(int *)(puVar11 + 0xc) != -1)) ||
               (piVar1 = (int *)(puVar11 + 0xe), *piVar1 != -1)) {
              *(undefined1 *)((int)param_1 + 0x12) = 1;
            }
          }
          *(undefined1 *)((int)param_1 + 0xd) = 1;
          if (*(int *)((int)param_1 + 0x10) < 1) {
            *(undefined2 *)((int)param_1 + 0x10) = 0;
            FUN_11f0_0d3a(*(undefined4 *)((int)param_1 + 8),
                          CONCAT22((int)((ulong)*local_2e >> 0x10),(int)*local_2e + 8),local_18,0);
            if (*(char *)((int)*puVar10 + 0x16) != '\0') {
              *(undefined1 *)((int)*puVar10 + 0x16) = 0;
              if (*(int *)*puVar10 == 2) {
                local_15 = '\x01';
              }
              else {
                local_15 = '\0';
                FUN_1208_0382();
              }
            }
          }
          else {
            local_15 = '\0';
          }
          FUN_11f0_0f58((int)param_1,param_1._2_2_,local_14);
          uVar12 = unaff_SS;
        }
        local_1a = local_1a + 4;
        local_1c = local_1c + 1;
        puVar2 = puVar10;
        puVar10 = local_24;
      } while (local_1c <= *(int *)((int)*puVar2 + 0x4e));
    }
    FUN_1010_0474(0,puVar10,local_22);
    uVar7 = FUN_1018_0444(local_2a);
  }
  uVar8 = (ulong)uVar7;
  if ((*(char *)&DAT_1610_0cb3 != '\0') && (local_15 != '\0')) {
    *(undefined1 *)&DAT_1610_0cb3 = 0;
    uVar7 = FUN_1018_0e38();
    uVar8 = (ulong)uVar7;
  }
  return (int)CONCAT31((int3)(uVar8 >> 8),local_15);
}


