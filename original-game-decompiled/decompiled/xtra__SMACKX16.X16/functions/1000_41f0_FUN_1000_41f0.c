
/* ==== FUN_1000_41f0 @ 1000:41f0 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_41f0(void)
 * body: 1000:41f0-1000:45f0
 */

undefined2 __cdecl16far FUN_1000_41f0(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int in_AX;
  undefined2 in_CX;
  int iVar4;
  undefined2 in_DX;
  int in_BX;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar10;
  undefined2 local_146 [63];
  undefined1 local_c7;
  undefined2 local_c6 [63];
  undefined1 local_47;
  undefined2 local_3e;
  undefined2 local_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  int *local_26;
  int *local_22;
  int *local_1e;
  undefined2 local_1c;
  int *local_1a;
  int local_12;
  undefined2 uStack_10;
  undefined2 local_e;
  undefined2 uStack_c;
  int local_a;
  undefined2 uStack_8;
  
  _local_a = CONCAT22(in_DX,in_AX);
  _local_12 = CONCAT22(in_CX,in_BX);
  puVar7 = local_c6;
  _local_e = CONCAT22(*(undefined2 *)(in_AX + 6),*(undefined2 *)(in_AX + 4));
  local_1a = (int *)0x0;
  local_1e = (int *)0x0;
  local_1c = 0;
  puVar6 = (undefined2 *)&DAT_1018_0c90;
  local_22 = (int *)0x0;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  puVar7 = local_146;
  puVar6 = (undefined2 *)&DAT_1018_0d10;
  local_26 = (int *)0x0;
  for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  iVar4 = *(int *)(in_BX + 0x18);
  uVar8 = *(undefined2 *)(in_BX + 0x1a);
  local_2e = *(undefined2 *)(iVar4 + 8);
  uStack_2c = *(undefined2 *)(iVar4 + 10);
  uStack_2a = *(undefined2 *)(iVar4 + 0xc);
  uStack_28 = *(undefined2 *)(iVar4 + 0xe);
  uVar8 = (undefined2)((ulong)_local_a >> 0x10);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x24) + 0x44);
  (*(code *)*puVar1)();
  uVar8 = (undefined2)((ulong)_local_12 >> 0x10);
  iVar4 = *(int *)((int)_local_12 + 0x18);
  uVar8 = *(undefined2 *)((int)_local_12 + 0x1a);
  iVar3 = local_a;
  local_2e = *(undefined2 *)(iVar4 + 0x10);
  uStack_2c = *(undefined2 *)(iVar4 + 0x12);
  uStack_2a = *(undefined2 *)(iVar4 + 0x14);
  uStack_28 = *(undefined2 *)(iVar4 + 0x16);
  uVar8 = (undefined2)((ulong)_local_a >> 0x10);
  puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x24) + 0x44);
  (*(code *)*puVar1)();
  uVar9 = (undefined2)((ulong)_local_a >> 0x10);
  local_47 = 0;
  local_c7 = 0;
  uVar8 = *(undefined2 *)((int)_local_a + 6);
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)*(undefined2 *)(*(int *)(iVar3 + 4) + 8);
  lVar10 = (*(code *)*puVar1)();
  uVar8 = (undefined2)lVar10;
  if (lVar10 == 0) {
    lVar10 = (*(code *)*(undefined2 *)(*local_1a + 0x18))();
    uVar8 = (undefined2)lVar10;
    if (lVar10 == 0) {
      lVar10 = (*(code *)*(undefined2 *)(*local_1e + 0x2c))();
      uVar8 = (undefined2)lVar10;
      if (lVar10 == 0) {
        lVar10 = (*(code *)*(undefined2 *)(*local_22 + 0x30))();
        uVar8 = (undefined2)lVar10;
        if (lVar10 == 0) {
          lVar10 = (*(code *)*(undefined2 *)(*local_22 + 0x34))();
          uVar8 = (undefined2)lVar10;
          if (lVar10 == 0) {
            uVar8 = (undefined2)((ulong)_local_a >> 0x10);
            iVar4 = *(int *)((int)_local_a + 4);
            uVar8 = *(undefined2 *)((int)_local_a + 6);
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar4 + 0x24) + 0x20);
            lVar10 = (*(code *)*puVar1)();
            if (lVar10 == 0) {
              uVar8 = (undefined2)((ulong)_local_a >> 0x10);
              iVar4 = *(int *)((int)_local_a + 4);
              uVar8 = *(undefined2 *)((int)_local_a + 6);
              puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar4 + 0x24) + 0x20);
              lVar10 = (*(code *)*puVar1)();
            }
            uVar8 = (undefined2)lVar10;
            if (lVar10 == 0) {
              puVar1 = (undefined2 *)(*(int *)*(undefined2 *)(*(int *)(local_a + 4) + 0x30) + 0x14);
              lVar10 = (*(code *)*puVar1)();
              uVar8 = (undefined2)lVar10;
              if (lVar10 == 0) {
                lVar10 = (*(code *)*(undefined2 *)(*local_26 + 0x14))();
                uVar8 = (undefined2)lVar10;
                if (lVar10 == 0) {
                  local_146[0] = local_3e;
                  iVar4 = GETPALETTEENTRIES(unaff_CS,0x1ab0,(char *)s__SmackClose_4_1018_1018,0x100,
                                            0);
                  if (iVar4 != 0) {
                    uVar9 = (undefined2)((ulong)_local_e >> 0x10);
                    iVar5 = (int)_local_e;
                    iVar4 = *(int *)(iVar5 + 0x3e);
                    iVar3 = *(int *)(iVar5 + 0x3c);
                    *(undefined2 *)(iVar5 + 100) = 5;
                    *(undefined2 *)(iVar5 + 0x66) = 0;
                    SMACKBUFFERNEWPALETTE(4,0x1ab0,(char *)s__SmackClose_4_1018_1018,iVar3,iVar4);
                    uVar9 = (undefined2)((ulong)_local_e >> 0x10);
                    iVar4 = (int)_local_e;
                    if (*(int *)(iVar4 + 0x78) != 0) {
                      if ((*(int *)(iVar4 + 0x46) != 0) || (*(int *)(iVar4 + 0x44) != 0)) {
                        SMACKBUFFERCOPYPALETTE
                                  (1,CONCAT22(*(undefined2 *)(iVar4 + 0x3e),
                                              *(undefined2 *)(iVar4 + 0x3c)),
                                   CONCAT22(*(int *)(iVar4 + 0x46),*(int *)(iVar4 + 0x44)));
                      }
                    }
                    *(undefined2 *)((int)_local_e + 0x7c) = 1;
                  }
                }
              }
            }
            puVar1 = (undefined2 *)((int)*(undefined4 *)local_26 + 8);
            (*(code *)*puVar1)();
          }
        }
        (*(code *)*(undefined2 *)(*local_22 + 8))();
      }
      (*(code *)*(undefined2 *)(*local_1e + 8))();
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)local_1a + 8);
    (*(code *)*puVar1)();
  }
  return uVar8;
}


