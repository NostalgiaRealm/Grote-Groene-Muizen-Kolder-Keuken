
/* ==== FUN_1388_12e4 @ 1388:12e4 ==== 
 * signature: undefined __stdcall16far FUN_1388_12e4(void)
 * body: 1388:12e4-1388:13c0;1388:13c2-1388:13f4;1388:13f6-1388:15b4
 */

int __stdcall16far FUN_1388_12e4(char param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  undefined4 uVar13;
  long *plVar14;
  undefined4 local_32 [3];
  byte local_26;
  undefined2 local_24;
  long local_22;
  long local_1e;
  undefined4 local_1a;
  long local_16;
  undefined1 local_12 [2];
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_10 = 0;
  iVar8 = (int)param_3;
  uVar11 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_1 == '\0') {
    FUN_1398_01b8(&local_1e,unaff_SS,&local_1a,unaff_SS,*(undefined4 *)(iVar8 + 0xe));
    local_e = (undefined4 *)FUN_1010_0446(local_12,unaff_SS,local_1a);
  }
  uVar12 = (undefined2)((ulong)param_2 >> 0x10);
  iVar9 = (int)param_2;
  *(undefined4 *)((int)*(undefined4 *)(iVar9 + 0x16) + 8) =
       *(undefined4 *)((int)*(undefined4 *)(iVar8 + 0x16) + 8);
  local_6 = 3;
  if (3 < *(long *)((int)*(undefined4 *)(iVar8 + 0x16) + 8)) {
    do {
      local_a = (undefined4 *)FUN_1078_0f16(local_6,param_3);
      uVar7 = (undefined2)((ulong)local_a >> 0x10);
      puVar3 = (undefined4 *)local_a;
      puVar4 = local_32;
      puVar10 = puVar3;
      for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar2 = puVar4;
        puVar4 = puVar4 + 1;
        puVar1 = puVar10;
        puVar10 = puVar10 + 1;
        *puVar2 = *puVar1;
      }
      if ((*(byte *)(puVar3 + 3) & 4) == 0) {
        FUN_1238_00a6(local_6,param_2);
        if ((local_26 & 0x10) == 0) {
          if ((local_22 == 0) || ((local_26 & 2) != 0)) {
            if (((undefined4 *)local_a)[2] == -1) {
              FUN_1388_0a08(local_32[0],param_2);
            }
            else {
              local_a = (undefined4 *)FUN_1388_0a08(local_32[0],iVar9,uVar12);
              local_10 = *(int *)(iVar9 + 0x66);
              iVar6 = local_10;
              lVar5 = local_6;
              if (local_10 != 0) goto LAB_1388_1599;
              if (param_1 == '\0') {
                iVar6 = FUN_1388_1ae2(0xffffffff,local_a,iVar9,uVar12);
                *(int *)(iVar9 + 0x66) = iVar6;
                lVar5 = local_6;
                if (iVar6 != 0) goto LAB_1388_1599;
                FUN_1078_169e(local_6,param_3);
                puVar4 = (undefined4 *)local_e;
                puVar1 = local_e;
                do {
                  local_e._2_2_ = (int)((ulong)puVar1 >> 0x10);
                  local_16 = local_1e;
                  iVar6 = FUN_1078_1712(1,&local_16,unaff_SS,puVar4,local_e._2_2_,param_3);
                  local_e = puVar1;
                  lVar5 = local_6;
                  if (iVar6 != 0) goto LAB_1388_1599;
                  iVar6 = FUN_1388_1b6e(local_16,puVar4,local_e._2_2_,param_2);
                  lVar5 = local_6;
                  if (iVar6 != 0) goto LAB_1388_1599;
                  puVar1 = local_e;
                } while (0 < local_16);
                local_10 = FUN_11d8_01d0(param_2);
                iVar6 = local_10;
                lVar5 = local_6;
                if (local_10 != 0) goto LAB_1388_1599;
                FUN_1078_1992(8,0,param_3);
              }
            }
          }
          else {
            FUN_1388_0aaa(local_32[0],local_22,param_2);
            local_10 = FUN_1080_0dec(param_2);
            iVar6 = local_10;
            lVar5 = local_6;
            if (local_10 != 0) goto LAB_1388_1599;
          }
        }
        else {
          FUN_1388_0b1c(local_32[0],local_22,param_2);
        }
        uVar13 = FUN_1078_0f16(local_6,param_2);
        uVar7 = (undefined2)((ulong)uVar13 >> 0x10);
        iVar6 = (int)uVar13;
        local_a = (undefined4 *)CONCAT22(uVar7,(undefined4 *)local_a);
        *(long *)(iVar6 + 0x10) = local_22;
        *(undefined2 *)(iVar6 + 0xe) = local_24;
        if ((local_26 & 2) != 0) {
          *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 2;
        }
      }
      else {
        uVar13 = FUN_1078_0f16(local_6,param_2);
        FUN_1238_0070(uVar13);
      }
      local_6 = local_6 + 1;
    } while (local_6 < *(long *)((int)*(undefined4 *)(iVar8 + 0x16) + 8));
  }
  iVar6 = local_10;
  lVar5 = local_6;
  if (local_10 == 0) {
    lVar5 = *(long *)((int)*(undefined4 *)(iVar9 + 0x16) + 8) + -1;
    local_6._2_2_ = (int)((ulong)lVar5 >> 0x10);
    if (2 < lVar5) {
      puVar4 = (undefined4 *)((uint)lVar5 - 2);
      local_6._2_2_ = local_6._2_2_ - (uint)((uint)lVar5 < 2);
      local_a = (undefined4 *)CONCAT22(local_6._2_2_,puVar4);
      local_e._2_2_ = local_6._2_2_ + -1 + (uint)(puVar4 != (undefined4 *)0x0);
      local_e._0_2_ = puVar4;
      local_6 = lVar5;
      do {
        do {
          plVar14 = (long *)FUN_1078_0f16(local_6,iVar9,uVar12);
          if (*plVar14 == 0x66726565) {
            FUN_1238_00a6(local_6,iVar9,uVar12);
          }
          local_6 = local_6 + -1;
          puVar4 = (undefined4 *)((int)puVar4 + -1);
        } while (puVar4 != (undefined4 *)0x0);
        local_e._2_2_ = local_e._2_2_ + -1;
        iVar6 = local_10;
        lVar5 = local_6;
      } while (-1 < local_e._2_2_);
    }
  }
LAB_1388_1599:
  local_6 = lVar5;
  local_10 = iVar6;
  if (param_1 == '\0') {
    FUN_1398_0216(*(undefined4 *)(iVar8 + 0xe));
  }
  return local_10;
}


