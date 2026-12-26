
/* ==== FUN_1000_5d30 @ 1000:5d30 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_5d30(void)
 * body: 1000:5d30-1000:628e
 */

undefined2 __cdecl16far FUN_1000_5d30(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int in_AX;
  undefined2 uVar4;
  undefined2 in_CX;
  int iVar5;
  undefined2 in_DX;
  undefined2 in_BX;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  char *unaff_CS;
  undefined2 unaff_SS;
  long lVar11;
  long lVar12;
  undefined2 local_c8 [63];
  undefined1 local_49;
  undefined2 local_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 uStack_10;
  int local_e;
  undefined2 uStack_c;
  int local_a;
  undefined2 uStack_8;
  
  _local_e = CONCAT22(in_DX,in_AX);
  _local_12 = CONCAT22(in_CX,in_BX);
  iVar7 = *(int *)(in_AX + 4);
  puVar9 = local_c8;
  _local_a = CONCAT22(*(undefined2 *)(in_AX + 6),iVar7);
  local_20 = (int *)0x0;
  local_24 = (int *)0x0;
  puVar8 = (undefined2 *)&DAT_1018_0890;
  local_28 = (int *)0x0;
  for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  local_28 = (int *)((ulong)local_28 & 0xffff);
  puVar9 = (undefined2 *)&stack0xfeb8;
  puVar8 = (undefined2 *)&DAT_1018_0910;
  local_18 = (int *)0x0;
  for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  local_16 = 0;
  if ((((*(int *)(iVar7 + 0x46) == 0) && (*(int *)(iVar7 + 0x44) == 0)) ||
      ((*(int *)(iVar7 + 0x3e) == 0 && (*(int *)(iVar7 + 0x3c) == 0)))) ||
     ((*(int *)(iVar7 + 0x4a) == 0 && (*(int *)(iVar7 + 0x48) == 0)))) {
    uVar4 = 10;
  }
  else {
    uVar4 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar4 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_30 = *(undefined2 *)(iVar7 + 8);
    uStack_2e = *(undefined2 *)(iVar7 + 10);
    uStack_2c = *(undefined2 *)(iVar7 + 0xc);
    uStack_2a = *(undefined2 *)(iVar7 + 0xe);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x44);
    (*(code *)*puVar1)();
    uVar4 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar4 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_30 = *(undefined2 *)(iVar7 + 0x10);
    uStack_2e = *(undefined2 *)(iVar7 + 0x12);
    uStack_2c = *(undefined2 *)(iVar7 + 0x14);
    uStack_2a = *(undefined2 *)(iVar7 + 0x16);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x44);
    (*(code *)*puVar1)();
    uVar4 = (undefined2)((ulong)_local_12 >> 0x10);
    local_49 = 0;
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar4 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_30 = *(undefined2 *)(iVar7 + 0x18);
    uStack_2e = *(undefined2 *)(iVar7 + 0x1a);
    uStack_2c = *(undefined2 *)(iVar7 + 0x1c);
    uStack_2a = *(undefined2 *)(iVar7 + 0x1e);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    uVar4 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar4 = *(undefined2 *)((int)_local_12 + 0x1a);
    local_30 = *(undefined2 *)(iVar7 + 0x20);
    uStack_2e = *(undefined2 *)(iVar7 + 0x22);
    uStack_2c = *(undefined2 *)(iVar7 + 0x24);
    uStack_2a = *(undefined2 *)(iVar7 + 0x26);
    uVar4 = (undefined2)((ulong)_local_e >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    uVar4 = (undefined2)((ulong)_local_12 >> 0x10);
    iVar7 = *(int *)((int)_local_12 + 0x18);
    uVar4 = *(undefined2 *)((int)_local_12 + 0x1a);
    iVar5 = local_e;
    local_30 = *(undefined2 *)(iVar7 + 0x28);
    uStack_2e = *(undefined2 *)(iVar7 + 0x2a);
    uStack_2c = *(undefined2 *)(iVar7 + 0x2c);
    uStack_2a = *(undefined2 *)(iVar7 + 0x2e);
    uVar4 = (undefined2)((ulong)_local_e >> 0x10);
    puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x24) + 0x34);
    (*(code *)*puVar1)();
    uVar10 = (undefined2)((ulong)_local_e >> 0x10);
    uVar4 = *(undefined2 *)((int)_local_e + 6);
    puVar1 = (undefined2 *)*(undefined2 *)*(undefined2 *)(*(int *)(iVar5 + 4) + 8);
    lVar11 = (*(code *)*puVar1)();
    if (lVar11 == 0) {
      lVar11 = (*(code *)*(undefined2 *)(*local_20 + 0x18))();
      if (lVar11 == 0) {
        lVar11 = (*(code *)*(undefined2 *)(*local_24 + 0x2c))();
        if (lVar11 == 0) {
          lVar11 = (*(code *)*(undefined2 *)(*local_28 + 0x30))();
          if ((lVar11 == 0) &&
             (lVar11 = (*(code *)*(undefined2 *)(*local_28 + 0x34))(), lVar11 == 0)) {
            uVar4 = (undefined2)((ulong)_local_e >> 0x10);
            iVar7 = *(int *)((int)_local_e + 4);
            uVar4 = *(undefined2 *)((int)_local_e + 6);
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar7 + 0x24) + 0x20);
            lVar11 = (*(code *)*puVar1)();
            if (lVar11 == 0) {
              uVar4 = (undefined2)((ulong)_local_e >> 0x10);
              iVar7 = *(int *)((int)_local_e + 4);
              uVar4 = *(undefined2 *)((int)_local_e + 6);
              puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar7 + 0x24) + 0x20);
              lVar11 = (*(code *)*puVar1)();
            }
            if (lVar11 == 0) {
              puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_e + 4) + 0x30) + 0x14);
              lVar11 = (*(code *)*puVar1)();
              if ((lVar11 == 0) &&
                 (puVar1 = (undefined2 *)((int)*(undefined4 *)local_18 + 0x14),
                 lVar11 = (*(code *)*puVar1)(), lVar11 == 0)) {
                unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
                lVar12 = GLOBALLOCK();
                if (lVar12 != 0) {
                  local_14 = *(undefined2 *)((int)_local_a + 0x44);
                  FUN_1000_a4d0();
                  uVar10 = (undefined2)((ulong)_local_a >> 0x10);
                  iVar6 = (int)_local_a;
                  iVar7 = *(int *)(iVar6 + 0x3e);
                  iVar5 = *(int *)(iVar6 + 0x3c);
                  uVar4 = *(undefined2 *)(iVar6 + 0x46);
                  iVar3 = *(int *)(iVar6 + 0x44);
                  *(undefined2 *)(iVar6 + 100) = 1;
                  *(undefined2 *)(iVar6 + 0x66) = 0;
                  SMACKBUFFERNEWPALETTE(6,iVar3 + 0x3c,uVar4,iVar5,iVar7);
                  *(undefined2 *)((int)_local_a + 0x7c) = 1;
                  unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
                  GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8);
                }
              }
            }
            (*(code *)*(undefined2 *)(*local_18 + 8))(unaff_CS,local_18,local_16);
          }
          (*(code *)*(undefined2 *)(*local_28 + 8))(unaff_CS,(int *)local_28,local_28._2_2_);
        }
        puVar1 = (undefined2 *)((int)*(undefined4 *)local_24 + 8);
        (*(code *)*puVar1)(unaff_CS,(int *)local_24,local_24._2_2_);
      }
      (*(code *)*(undefined2 *)(*local_20 + 8))(unaff_CS,(int *)local_20,local_20._2_2_);
    }
    uVar4 = (undefined2)lVar11;
    if (lVar11 == 0) {
      uVar10 = (undefined2)((ulong)_local_a >> 0x10);
      iVar7 = (int)_local_a;
      if ((*(int *)(iVar7 + 0x46) != 0) || (*(int *)(iVar7 + 0x44) != 0)) {
        *(undefined2 *)(iVar7 + 0x7a) = 1;
      }
    }
  }
  return uVar4;
}


