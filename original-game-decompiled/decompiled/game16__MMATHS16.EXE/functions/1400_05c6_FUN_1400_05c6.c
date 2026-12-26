
/* ==== FUN_1400_05c6 @ 1400:05c6 ==== 
 * signature: undefined __stdcall16far FUN_1400_05c6(void)
 * body: 1400:05c6-1400:0903
 */

undefined2 * __stdcall16far FUN_1400_05c6(undefined2 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int in_DX;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 local_3c [2];
  long local_34;
  undefined1 local_2a [4];
  undefined1 local_26 [4];
  undefined4 local_22;
  undefined1 local_1a [4];
  undefined4 local_16;
  undefined4 local_12;
  undefined1 local_e [2];
  uint local_c;
  undefined4 local_a;
  long local_6;
  
  puVar2 = (undefined4 *)FUN_1010_0024(local_e,0);
  local_22 = *puVar2;
  local_12 = 0;
  FUN_1178_0fc0();
  local_6 = 0;
  iVar3 = FUN_10c8_09f6(((undefined4 *)param_2)[1]);
  local_a = CONCAT22(in_DX,iVar3);
  if ((-1 < in_DX) && ((0 < in_DX || (iVar3 != 0)))) {
    do {
      FUN_1388_02a4(local_2a,unaff_SS,local_26,unaff_SS,local_1a,unaff_SS,local_6,
                    ((undefined4 *)param_2)[1]);
      puVar2 = (undefined4 *)FUN_1010_0000();
      local_16 = *puVar2;
      if (*(char *)((undefined4 *)param_2 + 4) == '\0') {
        cVar1 = FUN_1400_0046((int)local_16,*(undefined2 *)((int)puVar2 + 2));
        if (cVar1 == '\0') break;
      }
      else {
        FUN_1390_065a((int)local_16,*(undefined2 *)((int)puVar2 + 2));
      }
      local_12 = local_6;
      local_22 = local_16;
      local_6 = local_6 + 1;
    } while (local_6 < local_a);
  }
  FUN_1178_102a();
  uVar7 = (ulong)(local_a - local_12) >> 0x10;
  if (local_a - local_12 == 1) {
    if (*(int *)((undefined4 *)param_2 + 3) != 0) {
      cVar1 = FUN_1400_027a(CONCAT11((char)((uint)local_3c >> 8),
                                     *(undefined1 *)((undefined4 *)param_2 + 4)),100,local_3c,
                            unaff_SS);
      if (cVar1 != '\0') {
        local_6 = 0;
        if ((-1 < local_a) && ((0 < local_a._2_2_ || ((int)local_a != 0)))) {
          do {
            uVar6 = (uint)uVar7;
            FUN_1388_02a4(local_2a,unaff_SS,local_26,unaff_SS,local_1a,unaff_SS,local_6,
                          ((undefined4 *)param_2)[1]);
            puVar2 = (undefined4 *)FUN_1010_0000();
            local_16 = *puVar2;
            uVar4 = FUN_1010_0122(local_16);
            uVar7 = (ulong)(uVar6 | uVar4);
            local_c = uVar6;
            if (((uVar6 | uVar4) != 0) && (*(char *)(uVar4 + 0xe) == '\x02')) {
              cVar1 = FUN_1400_02ea(local_16,*(undefined4 *)(uVar4 + 0x14),local_3c,unaff_SS);
              if (cVar1 == '\0') break;
            }
            local_6 = local_6 + 1;
          } while (local_6 < local_a);
        }
        FUN_1120_0262(local_3c[0],*param_2,local_3c[0]);
        iVar3 = FUN_1120_0190(local_3c[0]);
        if (iVar3 == 0) {
          FUN_1400_05c6();
          ((undefined4 *)param_2)[2] = ((undefined4 *)param_2)[2] + local_34;
        }
        FUN_1400_0246(local_3c,unaff_SS);
      }
    }
    if (*(int *)((int)(undefined4 *)param_2 + 0xe) != 0) {
      local_6 = 0;
      if ((-1 < local_a) && ((0 < local_a._2_2_ || ((int)local_a != 0)))) {
        do {
          FUN_1388_02a4(local_2a,unaff_SS,local_26,unaff_SS,local_1a,unaff_SS,local_6,
                        ((undefined4 *)param_2)[1]);
          puVar2 = (undefined4 *)FUN_1010_0000();
          local_16 = *puVar2;
          iVar3 = (int)local_16;
          if (0 < iVar3) {
            uVar9 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
            iVar8 = (int)*(undefined4 *)*DAT_1610_29f0;
            if (((iVar3 <= *(int *)(iVar8 + 8)) && (0 < *(int *)((int)puVar2 + 2))) &&
               (*(int *)((int)puVar2 + 2) <=
                *(int *)((int)*DAT_1610_0cc8 + *(int *)(iVar3 * 0x18 + iVar8 + 8) * 0x166 + 0xe))) {
              iVar3 = FUN_1040_0964();
              if (iVar3 == 0) {
                iVar3 = FUN_13a8_0960(DAT_1610_29f8,local_16);
                if (iVar3 != 0) break;
              }
            }
          }
          local_6 = local_6 + 1;
        } while (local_6 < local_a);
      }
    }
  }
  if (local_a <= local_12) {
    local_12 = CONCAT22(local_a._2_2_ - (uint)((int)local_a == 0),(int)local_a + -1);
  }
  local_6 = 0;
  if (-1 < local_12) {
    lVar5 = local_12 + 1;
    local_a._2_2_ = (int)((ulong)lVar5 >> 0x10);
    iVar3 = (int)lVar5;
    iVar8 = local_a._2_2_ + -1 + (uint)(iVar3 != 0);
    local_a = lVar5;
    do {
      do {
        FUN_1388_02a4(local_2a,unaff_SS,local_26,unaff_SS,local_1a,unaff_SS,local_6,
                      ((undefined4 *)param_2)[1]);
        puVar2 = (undefined4 *)FUN_1010_0000();
        local_16 = *puVar2;
        FUN_1400_0178(local_16);
        local_6 = local_6 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar8 = iVar8 + -1;
    } while (-1 < iVar8);
  }
  *param_1 = (undefined2)local_22;
  param_1[1] = local_22._2_2_;
  return param_1;
}


