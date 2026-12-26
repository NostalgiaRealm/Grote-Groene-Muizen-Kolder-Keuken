
/* ==== FUN_1500_48d2 @ 1500:48d2 ==== 
 * signature: undefined __stdcall16far FUN_1500_48d2(void)
 * body: 1500:48d2-1500:49ae;1500:49b0-1500:4a68;1500:4a6a-1500:4ab8;1500:4aba-1500:4c4b
 */

void __stdcall16far FUN_1500_48d2(long param_1,long param_2,int *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  undefined4 local_32 [4];
  undefined4 local_22;
  undefined4 local_1e;
  char local_19;
  int local_18;
  int local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  int local_a;
  long local_8;
  int local_4;
  
  local_8 = param_2;
  local_14 = param_1;
  uVar5 = (uint)param_2;
  uVar8 = (uint)param_1;
  local_c = (undefined4 *)((uVar8 - uVar5) + 1);
  local_a = ((param_1._2_2_ - param_2._2_2_) - (uint)(uVar8 < uVar5)) +
            (uint)(0xfffe < uVar8 - uVar5);
  if ((-1 < local_a) && ((0 < local_a || ((undefined4 *)0x1 < local_c)))) {
    piVar10 = (int *)param_3;
    uVar12 = (undefined2)((ulong)param_3 >> 0x10);
    if ((-1 < local_a) &&
       (((0 < local_a || ((undefined4 *)0x9 < local_c)) && (cVar4 = FUN_10b8_0878(), cVar4 == '\0'))
       )) {
      iVar6 = (((uint)local_c >> 1) + uVar5) * 0x10 + *param_3;
      local_22 = *(undefined4 *)(iVar6 + 0x14);
      local_1e = *(undefined4 *)(iVar6 + 0x18);
      while (local_8 <= (long)local_14) {
        local_4 = (uint)local_14 << 4;
        while ((uVar13 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10),
               iVar6 = (int)*(undefined4 *)param_3,
               iVar6 = FUN_1500_070a(local_22,local_1e,*(undefined4 *)(iVar6 + local_4 + 0x14),
                                     *(undefined4 *)(iVar6 + local_4 + 0x18)), -1 < iVar6 &&
               (param_2 <= (long)local_14))) {
          local_4 = local_4 + -0x10;
          local_14 = local_14 + -1;
        }
        local_4 = (int)local_8 << 4;
        while ((uVar13 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10),
               iVar6 = (int)*(undefined4 *)param_3,
               iVar6 = FUN_1500_070a(local_22,local_1e,*(undefined4 *)(iVar6 + local_4 + 0x14),
                                     *(undefined4 *)(iVar6 + local_4 + 0x18)), iVar6 < 0 &&
               (local_8 <= param_1))) {
          local_4 = local_4 + 0x10;
          local_8 = local_8 + 1;
        }
        if (local_8 < (long)local_14) {
          iVar6 = piVar10[1];
          puVar7 = (undefined4 *)((int)local_8 * 0x10 + *param_3 + 0x14);
          local_10 = (undefined4 *)CONCAT22(iVar6,puVar7);
          local_c = (undefined4 *)((uint)local_14 * 0x10 + *param_3 + 0x14);
          local_a = piVar10[1];
          puVar11 = local_32;
          for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
            puVar3 = puVar11;
            puVar11 = puVar11 + 1;
            puVar2 = puVar7;
            puVar7 = puVar7 + 1;
            *puVar3 = *puVar2;
          }
          puVar7 = (undefined4 *)local_10;
          puVar11 = local_c;
          for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
            puVar3 = puVar7;
            puVar7 = puVar7 + 1;
            puVar2 = puVar11;
            puVar11 = puVar11 + 1;
            *puVar3 = *puVar2;
          }
          puVar11 = local_32;
          puVar7 = local_c;
          for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
            puVar3 = puVar7;
            puVar7 = puVar7 + 1;
            puVar2 = puVar11;
            puVar11 = puVar11 + 1;
            *puVar3 = *puVar2;
          }
          local_8 = local_8 + 1;
          local_14 = local_14 + -1;
        }
      }
      if (local_8 == param_2) {
        local_4 = (int)local_8 << 4;
        while (uVar13 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10),
              iVar6 = (int)*(undefined4 *)param_3,
              iVar6 = FUN_1500_070a(local_22,local_1e,*(undefined4 *)(iVar6 + local_4 + 0x14),
                                    *(undefined4 *)(iVar6 + local_4 + 0x18)), iVar6 != 0) {
          local_4 = local_4 + 0x10;
          local_8 = local_8 + 1;
        }
        iVar6 = piVar10[1];
        puVar7 = (undefined4 *)(uVar5 * 0x10 + *param_3 + 0x14);
        local_10 = (undefined4 *)CONCAT22(iVar6,puVar7);
        local_c = (undefined4 *)((int)local_8 * 0x10 + *param_3 + 0x14);
        local_a = piVar10[1];
        puVar11 = local_32;
        for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
          puVar3 = puVar11;
          puVar11 = puVar11 + 1;
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar3 = *puVar2;
        }
        puVar7 = (undefined4 *)local_10;
        puVar11 = local_c;
        for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar3 = puVar7;
          puVar7 = puVar7 + 1;
          puVar2 = puVar11;
          puVar11 = puVar11 + 1;
          *puVar3 = *puVar2;
        }
        puVar11 = local_32;
        puVar7 = local_c;
        for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar3 = puVar7;
          puVar7 = puVar7 + 1;
          puVar2 = puVar11;
          puVar11 = puVar11 + 1;
          *puVar3 = *puVar2;
        }
      }
      else {
        FUN_1500_48d2(local_8 + -1,uVar5,param_2._2_2_,piVar10,uVar12);
        param_2._2_2_ = local_14._2_2_;
        uVar5 = (uint)local_14;
      }
      FUN_1500_48d2(param_1,uVar5 + 1,param_2._2_2_ + (uint)(0xfffe < uVar5),param_3);
      return;
    }
    do {
      local_19 = '\0';
      local_8 = param_2;
      if (param_2 < param_1) {
        local_4 = uVar5 << 4;
        local_18 = uVar8 - uVar5;
        local_16 = (param_1._2_2_ - param_2._2_2_) - (uint)(uVar8 < uVar5);
        local_14 = CONCAT22(local_18,local_16 + -1 + (uint)(local_18 != 0));
        do {
          uVar13 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
          iVar6 = (int)*(undefined4 *)param_3 + local_4;
          iVar6 = FUN_1500_070a(*(undefined4 *)(iVar6 + 0x24),*(undefined4 *)(iVar6 + 0x28),
                                *(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x18));
          if (0 < iVar6) {
            iVar6 = piVar10[1];
            iVar9 = (int)*(undefined4 *)param_3 + local_4;
            puVar7 = (undefined4 *)(iVar9 + 0x14);
            local_10 = (undefined4 *)CONCAT22((int)((ulong)*(undefined4 *)param_3 >> 0x10),puVar7);
            local_c = (undefined4 *)(iVar9 + 0x24);
            local_a = iVar6;
            puVar11 = local_32;
            for (iVar9 = 4; iVar9 != 0; iVar9 = iVar9 + -1) {
              puVar3 = puVar11;
              puVar11 = puVar11 + 1;
              puVar2 = puVar7;
              puVar7 = puVar7 + 1;
              *puVar3 = *puVar2;
            }
            puVar7 = (undefined4 *)local_10;
            puVar11 = local_c;
            for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
              puVar3 = puVar7;
              puVar7 = puVar7 + 1;
              puVar2 = puVar11;
              puVar11 = puVar11 + 1;
              *puVar3 = *puVar2;
            }
            puVar11 = local_32;
            puVar7 = local_c;
            for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
              puVar3 = puVar7;
              puVar7 = puVar7 + 1;
              puVar2 = puVar11;
              puVar11 = puVar11 + 1;
              *puVar3 = *puVar2;
            }
            local_19 = '\x01';
          }
          local_4 = local_4 + 0x10;
          iVar6 = local_14._2_2_ + -1;
          local_14 = CONCAT22(iVar6,(uint)local_14);
        } while ((iVar6 != 0) ||
                (uVar1 = (uint)local_14 - 1, local_14 = (ulong)uVar1, -1 < (int)uVar1));
      }
    } while (local_19 != '\0');
  }
  return;
}


