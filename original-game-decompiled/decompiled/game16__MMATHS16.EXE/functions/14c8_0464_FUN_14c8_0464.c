
/* ==== FUN_14c8_0464 @ 14c8:0464 ==== 
 * signature: undefined __stdcall16far FUN_14c8_0464(void)
 * body: 14c8:0464-14c8:05f8;14c8:05fa-14c8:0610;14c8:0612-14c8:0722;14c8:0724-14c8:072c;14c8:072e-14c8:0740
 */

void __stdcall16far
FUN_14c8_0464(uint param_1,uint *param_2,uint param_3,int param_4,ulong *param_5)

{
  uint *puVar1;
  ulong *puVar2;
  uint uVar3;
  ulong *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  uint local_22;
  uint local_20;
  uint local_1e;
  uint local_1c;
  int local_14;
  ulong local_12;
  ulong local_e;
  undefined4 local_6;
  
  puVar6 = param_2;
  if (param_4 != 0 || param_3 != 0) {
    do {
      puVar4 = param_5;
      puVar7 = param_2;
      bVar14 = param_3 < param_1;
      param_3 = param_3 - param_1;
      param_4 = param_4 - (uint)bVar14;
      puVar2 = (ulong *)param_5;
      puVar1 = (uint *)((int)(ulong *)param_5 + 2);
      if ((ulong *)0xfffd < (ulong *)param_5) {
        param_5._2_2_ = param_5._2_2_ + 0xd0;
      }
      param_5 = (ulong *)CONCAT22(param_5._2_2_,puVar1);
      puVar8 = (uint *)param_5;
      local_1c = (uint)*puVar4;
      if ((uint *)0xfffd < puVar1) {
        param_5._2_2_ = param_5._2_2_ + 0xd0;
      }
      param_5 = (ulong *)CONCAT22(param_5._2_2_,puVar2 + 1);
      puVar4 = param_5;
      local_1e = (uint)(byte)*puVar8;
      if (0x58 < (byte)*puVar8) {
        return;
      }
      if ((ulong *)0xfffd < puVar2 + 1) {
        param_5._2_2_ = param_5._2_2_ + 0xd0;
      }
      param_5 = (ulong *)CONCAT22(param_5._2_2_,(uint *)((int)puVar2 + 6U));
      puVar8 = (uint *)param_5;
      local_20 = (uint)*puVar4;
      if ((uint *)0xfffd < (uint *)((int)puVar2 + 6U)) {
        param_5._2_2_ = param_5._2_2_ + 0xd0;
      }
      param_5 = (ulong *)CONCAT22(param_5._2_2_,puVar2 + 2);
      local_22 = (uint)(byte)*puVar8;
      if (0x58 < (byte)*puVar8) {
        return;
      }
      puVar5 = (uint *)param_2;
      puVar1 = (uint *)param_2 + 1;
      if ((uint *)0xfffd < (uint *)param_2) {
        param_2._2_2_ = param_2._2_2_ + 0xd0;
      }
      param_2 = (uint *)CONCAT22(param_2._2_2_,puVar1);
      puVar8 = param_2;
      *puVar7 = local_1c;
      if ((uint *)0xfffd < puVar1) {
        param_2._2_2_ = param_2._2_2_ + 0xd0;
      }
      param_2 = (uint *)CONCAT22(param_2._2_2_,puVar5 + 2);
      *puVar8 = local_20;
      puVar4 = param_5;
      uVar3 = param_1;
      while (uVar3 = uVar3 - 8, uVar3 != 0) {
        param_5._0_2_ = (ulong *)puVar4;
        puVar9 = (ulong *)param_5;
        puVar2 = (ulong *)param_5 + 1;
        param_5._2_2_ = (int)((ulong)puVar4 >> 0x10);
        if ((ulong *)0xfffb < (ulong *)param_5) {
          param_5._2_2_ = param_5._2_2_ + 0xd0;
        }
        param_5 = (ulong *)CONCAT22(param_5._2_2_,puVar2);
        puVar10 = param_5;
        local_e = *puVar4;
        if ((ulong *)0xfffb < puVar2) {
          param_5._2_2_ = param_5._2_2_ + 0xd0;
        }
        param_5 = (ulong *)CONCAT22(param_5._2_2_,puVar9 + 2);
        local_12 = *puVar10;
        local_14 = 8;
        do {
          puVar7 = param_2;
          iVar12 = *(int *)(local_1e * 2 + 0x4e00);
          iVar11 = iVar12 >> 0xf;
          local_6 = CONCAT22(iVar11,iVar12 >> 3);
          if ((local_e & 4) != 0) {
            local_6 = local_6 + iVar12;
          }
          if ((local_e & 2) != 0) {
            local_6 = CONCAT22(local_6._2_2_ + iVar11 + (uint)CARRY2((uint)local_6,iVar12 >> 1),
                               (uint)local_6 + (iVar12 >> 1));
          }
          if ((local_e & 1) != 0) {
            local_6 = CONCAT22(local_6._2_2_ + iVar11 + (uint)CARRY2((uint)local_6,iVar12 >> 2),
                               (uint)local_6 + (iVar12 >> 2));
          }
          if ((local_e & 8) != 0) {
            local_6 = CONCAT22(-(local_6._2_2_ + (uint)((uint)local_6 != 0)),-(uint)local_6);
          }
          iVar12 = (int)local_1c >> 0xf;
          bVar14 = CARRY2(local_1c,(uint)local_6);
          local_1c = local_1c + (uint)local_6;
          uVar13 = iVar12 + local_6._2_2_ + (uint)bVar14;
          if ((int)local_1c >> 0xf != uVar13) {
            if ((uVar13 < 0x8000) || ((-2 < (int)uVar13 && (0x7fff < local_1c)))) {
              local_1c = 0x7fff;
            }
            else {
              local_1c = 0x8000;
            }
          }
          local_1e = *(int *)(((byte)local_e & 0xf) * 2 + 0x4de0) + local_1e;
          if ((int)local_1e < 0) {
            local_1e = 0;
          }
          else if (0x58 < (int)local_1e) {
            local_1e = 0x58;
          }
          iVar12 = *(int *)(local_22 * 2 + 0x4e00);
          iVar11 = iVar12 >> 0xf;
          local_6 = CONCAT22(iVar11,iVar12 >> 3);
          if ((local_12 & 4) != 0) {
            local_6 = local_6 + iVar12;
          }
          if ((local_12 & 2) != 0) {
            local_6 = CONCAT22(local_6._2_2_ + iVar11 + (uint)CARRY2((uint)local_6,iVar12 >> 1),
                               (uint)local_6 + (iVar12 >> 1));
          }
          if ((local_12 & 1) != 0) {
            local_6 = CONCAT22(local_6._2_2_ + iVar11 + (uint)CARRY2((uint)local_6,iVar12 >> 2),
                               (uint)local_6 + (iVar12 >> 2));
          }
          if ((local_12 & 8) != 0) {
            local_6 = CONCAT22(-(local_6._2_2_ + (uint)((uint)local_6 != 0)),-(uint)local_6);
          }
          iVar12 = (int)local_20 >> 0xf;
          bVar14 = CARRY2(local_20,(uint)local_6);
          local_20 = local_20 + (uint)local_6;
          uVar13 = iVar12 + local_6._2_2_ + (uint)bVar14;
          if ((int)local_20 >> 0xf != uVar13) {
            if ((uVar13 < 0x8000) || ((-2 < (int)uVar13 && (0x7fff < local_20)))) {
              local_20 = 0x7fff;
            }
            else {
              local_20 = 0x8000;
            }
          }
          local_22 = *(int *)(((uint)local_12 & 0xf) * 2 + 0x4de0) + local_22;
          if ((int)local_22 < 0) {
            local_22 = 0;
          }
          else if (0x58 < (int)local_22) {
            local_22 = 0x58;
          }
          puVar5 = (uint *)param_2;
          puVar1 = (uint *)param_2 + 1;
          if ((uint *)0xfffd < (uint *)param_2) {
            param_2._2_2_ = param_2._2_2_ + 0xd0;
          }
          param_2 = (uint *)CONCAT22(param_2._2_2_,puVar1);
          puVar8 = param_2;
          *puVar7 = local_1c;
          if ((uint *)0xfffd < puVar1) {
            param_2._2_2_ = param_2._2_2_ + 0xd0;
          }
          param_2 = (uint *)CONCAT22(param_2._2_2_,puVar5 + 2);
          *puVar8 = local_20;
          local_e = local_e >> 4;
          local_12 = local_12 >> 4;
          local_14 = local_14 + -1;
          puVar4 = param_5;
        } while (local_14 != 0);
      }
      param_5 = puVar4;
    } while (param_4 != 0 || param_3 != 0);
  }
  FUN_1008_06ae(param_2,puVar6);
  return;
}


