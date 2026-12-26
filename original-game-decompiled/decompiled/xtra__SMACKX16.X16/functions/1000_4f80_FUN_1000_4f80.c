
/* ==== FUN_1000_4f80 @ 1000:4f80 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_4f80(void)
 * body: 1000:4f80-1000:539f
 */

undefined2 __cdecl16far FUN_1000_4f80(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int in_AX;
  int iVar5;
  undefined2 in_CX;
  int iVar6;
  undefined2 in_DX;
  int in_BX;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  char *unaff_CS;
  undefined2 unaff_SS;
  long lVar12;
  undefined2 local_ca [63];
  undefined1 local_4b;
  undefined2 local_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined4 local_2a;
  undefined4 local_26;
  int *local_22;
  undefined2 local_20;
  undefined4 local_1e;
  undefined2 local_1a;
  undefined2 local_18;
  int local_12;
  undefined2 uStack_10;
  undefined2 local_e;
  undefined2 uStack_c;
  int local_a;
  undefined2 uStack_8;
  
  _local_a = CONCAT22(in_DX,in_AX);
  _local_12 = CONCAT22(in_CX,in_BX);
  puVar9 = (undefined2 *)&stack0xfeb6;
  _local_e = CONCAT22(*(undefined2 *)(in_AX + 6),*(undefined2 *)(in_AX + 4));
  local_1a = 0;
  local_18 = 0;
  local_1e = (int *)0x0;
  local_22 = (int *)0x0;
  local_20 = 0;
  puVar8 = (undefined2 *)&DAT_1018_0b10;
  local_26 = (int *)0x0;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  puVar9 = local_ca;
  puVar8 = (undefined2 *)&DAT_1018_0b90;
  local_2a = (int *)0x0;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = *puVar1;
  }
  iVar6 = *(int *)(in_BX + 0x18);
  uVar10 = *(undefined2 *)(in_BX + 0x1a);
  local_32 = *(undefined2 *)(iVar6 + 8);
  uStack_30 = *(undefined2 *)(iVar6 + 10);
  uStack_2e = *(undefined2 *)(iVar6 + 0xc);
  uStack_2c = *(undefined2 *)(iVar6 + 0xe);
  uVar10 = (undefined2)((ulong)_local_a >> 0x10);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x24) + 0x44);
  (*(code *)*puVar1)();
  uVar10 = (undefined2)((ulong)_local_12 >> 0x10);
  iVar6 = *(int *)((int)_local_12 + 0x18);
  uVar10 = *(undefined2 *)((int)_local_12 + 0x1a);
  local_32 = *(undefined2 *)(iVar6 + 0x10);
  uStack_30 = *(undefined2 *)(iVar6 + 0x12);
  uStack_2e = *(undefined2 *)(iVar6 + 0x14);
  uStack_2c = *(undefined2 *)(iVar6 + 0x16);
  uVar10 = (undefined2)((ulong)_local_a >> 0x10);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x24) + 0x44);
  (*(code *)*puVar1)();
  uVar10 = (undefined2)((ulong)_local_a >> 0x10);
  local_4b = 0;
  iVar6 = *(int *)((int)_local_a + 4);
  uVar10 = *(undefined2 *)((int)_local_a + 6);
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)*(undefined2 *)(iVar6 + 8);
  lVar12 = (*(code *)*puVar1)();
  uVar10 = (undefined2)lVar12;
  if (lVar12 == 0) {
    lVar12 = (*(code *)*(undefined2 *)(*local_1e + 0x18))();
    uVar10 = (undefined2)lVar12;
    if (lVar12 == 0) {
      lVar12 = (*(code *)*(undefined2 *)(*local_22 + 0x2c))();
      uVar10 = (undefined2)lVar12;
      if (lVar12 == 0) {
        lVar12 = (*(code *)*(undefined2 *)(*local_26 + 0x30))();
        uVar10 = (undefined2)lVar12;
        if (lVar12 == 0) {
          lVar12 = (*(code *)*(undefined2 *)(*local_26 + 0x34))();
          uVar10 = (undefined2)lVar12;
          if (lVar12 == 0) {
            uVar10 = (undefined2)((ulong)_local_a >> 0x10);
            iVar6 = *(int *)((int)_local_a + 4);
            uVar10 = *(undefined2 *)((int)_local_a + 6);
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar6 + 0x24) + 0x20);
            lVar12 = (*(code *)*puVar1)();
            if (lVar12 == 0) {
              uVar10 = (undefined2)((ulong)_local_a >> 0x10);
              iVar6 = *(int *)((int)_local_a + 4);
              uVar10 = *(undefined2 *)((int)_local_a + 6);
              puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar6 + 0x24) + 0x20);
              lVar12 = (*(code *)*puVar1)();
            }
            uVar10 = (undefined2)lVar12;
            if (lVar12 == 0) {
              puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x30) + 0x14);
              lVar12 = (*(code *)*puVar1)();
              uVar10 = (undefined2)lVar12;
              if (lVar12 == 0) {
                lVar12 = (*(code *)*(undefined2 *)(*local_2a + 0x14))();
                uVar10 = (undefined2)lVar12;
                if (lVar12 == 0) {
                  unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
                  lVar12 = GLOBALLOCK();
                  iVar6 = (int)((ulong)lVar12 >> 0x10);
                  if (lVar12 != 0) {
                    iVar5 = FUN_1000_a9d0();
                    if ((iVar6 != 0) || (iVar5 != 0)) {
                      uVar11 = (undefined2)((ulong)_local_e >> 0x10);
                      iVar7 = (int)_local_e;
                      iVar3 = *(int *)(iVar7 + 0x3e);
                      iVar4 = *(int *)(iVar7 + 0x3c);
                      *(undefined2 *)(iVar7 + 100) = 4;
                      *(undefined2 *)(iVar7 + 0x66) = 0;
                      SMACKBUFFERNEWPALETTE(6,iVar5,iVar6,iVar4,iVar3);
                      uVar11 = (undefined2)((ulong)_local_e >> 0x10);
                      iVar6 = (int)_local_e;
                      if (*(int *)(iVar6 + 0x78) != 0) {
                        if ((*(int *)(iVar6 + 0x46) != 0) || (*(int *)(iVar6 + 0x44) != 0)) {
                          SMACKBUFFERCOPYPALETTE
                                    (1,CONCAT22(*(undefined2 *)(iVar6 + 0x3e),
                                                *(undefined2 *)(iVar6 + 0x3c)),
                                     CONCAT22(*(int *)(iVar6 + 0x46),*(int *)(iVar6 + 0x44)));
                        }
                      }
                      *(undefined2 *)((int)_local_e + 0x7c) = 1;
                    }
                    unaff_CS = (char *)s__SmackClose_4_1018_1018 + 8;
                    GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8);
                  }
                }
              }
            }
            (*(code *)*(undefined2 *)(*local_2a + 8))(unaff_CS,(int *)local_2a,local_2a._2_2_);
          }
        }
        puVar1 = (undefined2 *)((int)*(undefined4 *)local_26 + 8);
        (*(code *)*puVar1)(unaff_CS,(int *)local_26,local_26._2_2_);
      }
      (*(code *)*(undefined2 *)(*local_22 + 8))(unaff_CS,local_22,local_20);
    }
    (*(code *)*(undefined2 *)(*local_1e + 8))(unaff_CS,(int *)local_1e,local_1e._2_2_);
  }
  return uVar10;
}


