
/* ==== FUN_10a8_112c @ 10a8:112c ==== 
 * signature: undefined __stdcall16far FUN_10a8_112c(void)
 * body: 10a8:112c-10a8:11f8;10a8:11fa-10a8:13c8;10a8:13ca-10a8:14f6
 */

void __stdcall16far FUN_10a8_112c(long *param_1,undefined1 param_2,undefined2 *param_3,byte param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  byte bVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  undefined4 local_5c;
  undefined2 local_58;
  undefined2 local_56;
  undefined4 *local_54;
  byte local_52;
  undefined4 *local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  uint uStack_4a;
  undefined1 local_48 [2];
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_36;
  byte local_34;
  int local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 uStack_2c;
  uint local_2a [2];
  undefined1 local_26 [4];
  undefined1 local_22 [4];
  undefined4 *local_1e;
  undefined4 local_1a;
  undefined2 local_16;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  byte local_5;
  int local_4;
  
  if ((((param_1 != (long *)0x0) && (*param_1 != 0)) && (*(int *)((int)*param_1 + 0x50) == -1)) &&
     (local_1e = (undefined4 *)FUN_1090_0a3a(param_1), local_1e != (undefined4 *)0x0)) {
    uVar13 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar11 = (int)*param_1;
    if (*(int *)(iVar11 + 0x20) == *(int *)(iVar11 + 0x22)) {
      uVar4 = *(undefined4 *)*(undefined4 *)((int)*local_1e + 0x10);
      piVar5 = (int *)*(undefined4 *)((int)uVar4 + 4);
      iVar11 = ((int *)piVar5)[1];
      puVar7 = (undefined4 *)(*piVar5 + 2);
      puVar12 = &local_5c;
      puVar8 = puVar7;
      for (iVar10 = 5; iVar10 != 0; iVar10 = iVar10 + -1) {
        puVar3 = puVar12;
        puVar12 = puVar12 + 1;
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar3 = *puVar2;
      }
      if ((param_4 & 1) != 0) {
        puVar7 = (undefined4 *)*param_3;
        local_54 = puVar7;
      }
      if ((param_4 & 4) != 0) {
        puVar7 = (undefined4 *)((undefined2 *)param_3)[2];
        local_50 = puVar7;
      }
      uVar9 = ZEXT24(puVar7);
      if ((param_4 & 2) != 0) {
        bVar6 = (byte)((uint)puVar7 >> 8);
        if ((param_4 & 0x20) == 0) {
          uVar9 = (ulong)bVar6 << 8;
        }
        else {
          uVar9 = (ulong)CONCAT11(bVar6,local_52);
        }
        local_5 = (byte)uVar9;
        if (*(char *)((undefined2 *)param_3 + 1) == '\0') {
          local_52 = 0;
        }
        else {
          if (local_5 != 0) {
            uVar9 = CONCAT31((int3)(uVar9 >> 8),~local_5);
            local_52 = local_52 & ~local_5;
          }
          uVar9 = CONCAT31((int3)(uVar9 >> 8),~local_5 & *(byte *)((undefined2 *)param_3 + 1));
          local_52 = local_52 | ~local_5 & *(byte *)((undefined2 *)param_3 + 1);
        }
      }
      if ((param_4 & 8) != 0) {
        local_4e = ((undefined2 *)param_3)[3];
        uVar9 = (ulong)(uint)((undefined2 *)param_3)[5];
        _local_4c = CONCAT22(((undefined2 *)param_3)[5],((undefined2 *)param_3)[4]);
      }
      FUN_10a0_1e0a(local_48,unaff_SS,local_56,local_58,local_4e,(int)_local_4c,
                    (int)((ulong)_local_4c >> 0x10),local_50,
                    (int)CONCAT31((int3)(uVar9 >> 8),local_52),local_54,param_1);
      local_58 = local_46;
      local_56 = local_44;
      FUN_10a0_1e90(&local_5c,unaff_SS,local_1e);
    }
    else {
      FUN_1160_001c(local_26,unaff_SS,local_22,unaff_SS,param_1);
      uVar13 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar10 = (int)*param_1;
      iVar11 = *(int *)(iVar10 + 0x22);
      FUN_1160_043e(local_2a,unaff_SS,&local_1a,unaff_SS,&local_16,unaff_SS,&local_14,unaff_SS,
                    iVar11,iVar11 >> 0xf,(long)*(int *)(iVar10 + 0x20),local_1e);
      local_e = *local_1e;
      local_a = *(undefined4 *)*(undefined4 *)((int)local_e + 4);
      local_12 = local_1a;
      if ((param_4 & 0x20) == 0) {
        local_5 = 0;
      }
      else {
        local_5 = *(byte *)((undefined2 *)param_3 + 1);
        if ((uint)local_1a < local_2a[0]) {
          do {
            uVar13 = local_a._2_2_;
            puVar8 = (undefined4 *)(*(int *)((int)local_1a + 2) * 0x12 + (int)local_a + 6);
            puVar12 = (undefined4 *)&local_36;
            for (iVar11 = 3; iVar11 != 0; iVar11 = iVar11 + -1) {
              puVar3 = puVar12;
              puVar12 = puVar12 + 1;
              puVar2 = puVar8;
              puVar8 = puVar8 + 1;
              *puVar3 = *puVar2;
            }
            local_5 = local_5 & local_34;
            uVar1 = (uint)local_1a + 4;
            local_1a = CONCAT22(local_1a._2_2_,uVar1);
          } while (uVar1 < local_2a[0]);
        }
      }
      local_1a = local_12;
      if ((uint)local_12 < local_2a[0]) {
        do {
          piVar5 = (int *)*(undefined4 *)((int)*local_1e + 4);
          iVar11 = ((int *)piVar5)[1];
          puVar8 = (undefined4 *)(*piVar5 + *(int *)((int)local_1a + 2) * 0x12 + 6);
          puVar12 = (undefined4 *)&local_36;
          for (iVar10 = 3; iVar10 != 0; iVar10 = iVar10 + -1) {
            puVar3 = puVar12;
            puVar12 = puVar12 + 1;
            puVar2 = puVar8;
            puVar8 = puVar8 + 1;
            *puVar3 = *puVar2;
          }
          if ((param_4 & 0x10) == 0) {
            if ((param_4 & 4) != 0) {
              local_32 = ((undefined2 *)param_3)[2];
            }
          }
          else {
            local_32 = local_32 + ((undefined2 *)param_3)[2];
            if (local_32 < 1) {
              local_32 = 1;
            }
          }
          if ((param_4 & 1) != 0) {
            local_36 = *param_3;
          }
          if ((param_4 & 2) != 0) {
            if (*(char *)((undefined2 *)param_3 + 1) == '\0') {
              local_34 = 0;
            }
            else {
              if (local_5 != 0) {
                local_34 = local_34 & ~local_5;
              }
              local_34 = local_34 | ~local_5 & *(byte *)((undefined2 *)param_3 + 1);
            }
          }
          if ((param_4 & 8) != 0) {
            local_30 = ((undefined2 *)param_3)[3];
            _local_2e = CONCAT22(((undefined2 *)param_3)[5],((undefined2 *)param_3)[4]);
          }
          local_4 = *(int *)((int)local_1a + 2);
          uVar13 = FUN_1160_0370(0xffffffff,local_30,(int)_local_2e,(int)((ulong)_local_2e >> 0x10),
                                 local_32,CONCAT11((char)((uint)local_4 >> 8),local_34),local_36,
                                 local_e,param_1);
          uVar14 = (undefined2)((ulong)local_1a >> 0x10);
          *(undefined2 *)((int)local_1a + 2) = uVar13;
          uVar4 = *(undefined4 *)*(undefined4 *)((int)*local_1e + 4);
          piVar5 = (int *)((int)uVar4 + *(int *)((int)local_1a + 2) * 0x12);
          *piVar5 = *piVar5 + 1;
          uVar4 = *(undefined4 *)*(undefined4 *)((int)*local_1e + 4);
          piVar5 = (int *)((int)uVar4 + local_4 * 0x12);
          *piVar5 = *piVar5 + -1;
          uVar4 = *(undefined4 *)*(undefined4 *)((int)*local_1e + 4);
          if (*(int *)((int)uVar4 + local_4 * 0x12) == 0) {
            FUN_1378_2928();
          }
          uVar1 = (uint)local_1a + 4;
          local_1a = CONCAT22(local_1a._2_2_,uVar1);
        } while (uVar1 < local_2a[0]);
      }
      FUN_1160_061a(local_16,local_14 + -1,local_1e,(long *)param_1,param_1._2_2_);
      iVar11 = (int)*param_1;
      iVar10 = *(int *)((int)(long *)param_1 + 2);
      FUN_10a0_1cea(param_2,1,(long)*(int *)(iVar11 + 0x22),*(int *)(iVar11 + 0x20),
                    *(int *)(iVar11 + 0x20) >> 0xf,local_26._0_2_,local_26._2_2_,local_22._0_2_,
                    local_22._2_2_,(long *)param_1,param_1._2_2_,iVar11 + 8,iVar10);
      FUN_1158_0894(local_26,unaff_SS,local_22,unaff_SS);
    }
  }
  return;
}


