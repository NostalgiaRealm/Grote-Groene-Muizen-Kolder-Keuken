
/* ==== FUN_1500_1382 @ 1500:1382 ==== 
 * signature: undefined __stdcall16far FUN_1500_1382(void)
 * body: 1500:1382-1500:145e;1500:1460-1500:1558;1500:155a-1500:15f2;1500:15f4-1500:16ce
 */

void __stdcall16far FUN_1500_1382(long param_1,long param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined4 local_14;
  undefined4 local_10;
  long local_8;
  int local_4;
  
  local_8 = param_2;
  local_14 = param_1;
  uVar7 = (uint)param_2;
  uVar9 = (uint)param_1;
  uVar10 = (uVar9 - uVar7) + 1;
  iVar12 = ((param_1._2_2_ - param_2._2_2_) - (uint)(uVar9 < uVar7)) +
           (uint)(0xfffe < uVar9 - uVar7);
  if ((-1 < iVar12) && ((0 < iVar12 || (1 < uVar10)))) {
    piVar13 = (int *)param_3;
    uVar15 = (undefined2)((ulong)param_3 >> 0x10);
    if ((-1 < iVar12) && ((0 < iVar12 || (9 < uVar10)))) {
      cVar6 = FUN_10b8_0878();
      if (cVar6 == '\0') {
        iVar12 = ((uVar10 >> 1) + uVar7) * 8 + *param_3;
        uVar1 = *(undefined4 *)(iVar12 + 0x14);
        uVar2 = *(undefined4 *)(iVar12 + 0x18);
        while (local_8 <= local_14) {
          iVar12 = (uint)local_14 << 3;
          while( true ) {
            uVar16 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
            iVar14 = (int)*(undefined4 *)param_3;
            iVar14 = FUN_1500_070a(uVar1,uVar2,*(undefined4 *)(iVar14 + iVar12 + 0x14),
                                   *(undefined4 *)(iVar14 + iVar12 + 0x18));
            if ((iVar14 < 0) || (local_14 < param_2)) break;
            iVar12 = iVar12 + -8;
            local_14 = local_14 + -1;
          }
          iVar12 = (int)local_8 << 3;
          while( true ) {
            uVar16 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
            iVar14 = (int)*(undefined4 *)param_3;
            iVar14 = FUN_1500_070a(uVar1,uVar2,*(undefined4 *)(iVar14 + iVar12 + 0x14),
                                   *(undefined4 *)(iVar14 + iVar12 + 0x18));
            if ((-1 < iVar14) || (param_1 < local_8)) break;
            iVar12 = iVar12 + 8;
            local_8 = local_8 + 1;
          }
          if (local_8 < local_14) {
            iVar8 = (int)local_8 * 8 + *param_3;
            iVar12 = piVar13[1];
            local_10 = (undefined4 *)CONCAT22(iVar12,(undefined4 *)(iVar8 + 0x14));
            iVar11 = (uint)local_14 * 8 + *param_3;
            iVar14 = piVar13[1];
            uVar3 = *(undefined4 *)(iVar8 + 0x14);
            uVar4 = *(undefined4 *)(iVar8 + 0x18);
            *local_10 = *(undefined4 *)(iVar11 + 0x14);
            *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar11 + 0x18);
            *(undefined4 *)(iVar11 + 0x14) = uVar3;
            *(undefined4 *)(iVar11 + 0x18) = uVar4;
            local_8 = local_8 + 1;
            local_14 = local_14 + -1;
          }
        }
        if (local_8 == param_2) {
          iVar12 = (int)local_8 << 3;
          while( true ) {
            uVar16 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
            iVar14 = (int)*(undefined4 *)param_3;
            iVar14 = FUN_1500_070a(uVar1,uVar2,*(undefined4 *)(iVar14 + iVar12 + 0x14),
                                   *(undefined4 *)(iVar14 + iVar12 + 0x18));
            if (iVar14 == 0) break;
            iVar12 = iVar12 + 8;
            local_8 = local_8 + 1;
          }
          iVar8 = uVar7 * 8 + *param_3;
          iVar12 = piVar13[1];
          local_10 = (undefined4 *)CONCAT22(iVar12,(undefined4 *)(iVar8 + 0x14));
          iVar11 = (int)local_8 * 8 + *param_3;
          iVar14 = piVar13[1];
          uVar1 = *(undefined4 *)(iVar8 + 0x14);
          uVar2 = *(undefined4 *)(iVar8 + 0x18);
          *local_10 = *(undefined4 *)(iVar11 + 0x14);
          *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar11 + 0x18);
          *(undefined4 *)(iVar11 + 0x14) = uVar1;
          *(undefined4 *)(iVar11 + 0x18) = uVar2;
          local_14._2_2_ = param_2._2_2_;
        }
        else {
          FUN_1500_1382(local_8 + -1,uVar7,param_2._2_2_,piVar13,uVar15);
          uVar7 = (uint)local_14;
        }
        FUN_1500_1382(param_1,uVar7 + 1,local_14._2_2_ + (uint)(0xfffe < uVar7),param_3);
        return;
      }
    }
    do {
      bVar5 = false;
      if (param_2 < param_1) {
        local_4 = uVar7 << 3;
        local_14._2_2_ = uVar9 - uVar7;
        local_14._0_2_ =
             ((param_1._2_2_ - param_2._2_2_) - (uint)(uVar9 < uVar7)) + -1 +
             (uint)(local_14._2_2_ != 0);
        do {
          do {
            uVar16 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
            iVar12 = (int)*(undefined4 *)param_3 + local_4;
            iVar12 = FUN_1500_070a(*(undefined4 *)(iVar12 + 0x1c),*(undefined4 *)(iVar12 + 0x20),
                                   *(undefined4 *)(iVar12 + 0x14),*(undefined4 *)(iVar12 + 0x18));
            if (0 < iVar12) {
              iVar12 = piVar13[1];
              uVar16 = (undefined2)((ulong)*(undefined4 *)param_3 >> 0x10);
              iVar14 = (int)*(undefined4 *)param_3 + local_4;
              uVar1 = *(undefined4 *)(iVar14 + 0x14);
              uVar2 = *(undefined4 *)(iVar14 + 0x18);
              *(undefined4 *)CONCAT22(uVar16,(undefined4 *)(iVar14 + 0x14)) =
                   *(undefined4 *)(iVar14 + 0x1c);
              *(undefined4 *)(iVar14 + 0x18) = *(undefined4 *)(iVar14 + 0x20);
              *(undefined4 *)(iVar14 + 0x1c) = uVar1;
              *(undefined4 *)(iVar14 + 0x20) = uVar2;
              bVar5 = true;
            }
            local_4 = local_4 + 8;
            local_14._2_2_ = local_14._2_2_ + -1;
          } while (local_14._2_2_ != 0);
          local_14._0_2_ = (uint)local_14 + -1;
        } while (-1 < (int)(uint)local_14);
      }
    } while (bVar5);
  }
  return;
}


