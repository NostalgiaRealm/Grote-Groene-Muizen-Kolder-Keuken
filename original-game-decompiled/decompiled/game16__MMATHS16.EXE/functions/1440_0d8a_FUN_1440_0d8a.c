
/* ==== FUN_1440_0d8a @ 1440:0d8a ==== 
 * signature: undefined __stdcall16far FUN_1440_0d8a(void)
 * body: 1440:0d8a-1440:0dc2;1440:0dc4-1440:0e00;1440:0e02-1440:0f98;1440:0f9a-1440:112f
 */

undefined4 * __stdcall16far FUN_1440_0d8a(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  uint uVar4;
  uint extraout_DX_01;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long lVar10;
  undefined4 uVar11;
  int local_2e;
  undefined2 uStack_2c;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined1 local_1e [4];
  undefined1 local_1a [4];
  long local_16;
  char local_12;
  undefined1 local_11;
  long local_10;
  undefined2 local_c;
  uint local_a;
  undefined2 local_8;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)ZEXT24((undefined4 *)local_6);
  local_16 = 0;
  local_c = 0;
  local_a = 0;
  local_10 = 0;
  local_11 = 0;
  local_12 = '\0';
  local_8 = (uint)(byte)local_8;
  cVar1 = FUN_14b8_0000();
  if (cVar1 != '\0') {
    FUN_1600_1136(local_1e,unaff_SS,local_1a,unaff_SS);
    uVar2 = FUN_1070_0370(0);
    local_8 = CONCAT11(uVar2,(byte)local_8);
    local_6 = (undefined4 *)FUN_1120_0c62(0x6c,0);
    FUN_1070_0370(local_8 >> 8);
    if (local_6 == (undefined4 *)0x0) {
      lVar10 = CONCAT22(extraout_DX,0xff94);
    }
    else {
      lVar10 = FUN_13d0_0052((int)param_2,(int)((ulong)param_2 >> 0x10));
      if ((int)lVar10 == 0) {
        uVar7 = (undefined2)((ulong)param_3 >> 0x10);
        iVar6 = (int)param_3;
        local_16 = *(long *)(iVar6 + 0x2a);
        if (local_16 != 0) {
          *(undefined4 *)(iVar6 + 0x2a) = 0;
          *(byte *)(iVar6 + 0xd) = *(byte *)(iVar6 + 0xd) & 0xf7;
          local_26 = *(undefined4 *)(iVar6 + 0x18);
          local_22 = *(undefined4 *)(iVar6 + 0x1c);
          cVar1 = FUN_1050_2096(9,(int)*(undefined4 *)(iVar6 + 0x20),
                                (int)((ulong)*(undefined4 *)(iVar6 + 0x20) >> 0x10));
          if (cVar1 != '\0') {
            local_22 = CONCAT22(local_22._2_2_,(undefined2)local_26);
          }
          cVar1 = FUN_1050_2096(0xb,(int)*(undefined4 *)(iVar6 + 0x20),
                                (int)((ulong)*(undefined4 *)(iVar6 + 0x20) >> 0x10));
          if (cVar1 != '\0') {
            *(undefined1 *)((int)*local_6 + 0xb) = 1;
            uVar3 = extraout_DX_00;
            uVar9 = FUN_1008_6764((int)local_16,(int)((ulong)local_16 >> 0x10));
            uVar8 = (undefined2)((ulong)*local_6 >> 0x10);
            iVar5 = (int)*local_6;
            *(undefined2 *)(iVar5 + 0xe) = uVar9;
            *(undefined2 *)(iVar5 + 0x10) = uVar3;
            uVar11 = FUN_13a8_0000(2,0xd,(int)*(undefined4 *)(iVar6 + 0x20),
                                   (int)((ulong)*(undefined4 *)(iVar6 + 0x20) >> 0x10));
            local_8 = (uint)((ulong)uVar11 >> 0x10);
            if (local_8 == 0) {
              if ((int)uVar11 == 1) {
                uVar3 = (undefined2)((ulong)*local_6 >> 0x10);
                iVar5 = (int)*local_6;
                *(undefined2 *)(iVar5 + 0xe) = 0;
                *(undefined2 *)(iVar5 + 0x10) = 0x100;
              }
              else if ((int)uVar11 == 2) {
                local_a = (uint)*(byte *)(iVar6 + 0x23);
                if (local_a == 0) {
                  local_a = 10;
                }
                uVar11 = FUN_1440_20ee(local_a,0,(int)local_16,(int)((ulong)local_16 >> 0x10));
                uVar3 = (undefined2)((ulong)*local_6 >> 0x10);
                iVar5 = (int)*local_6;
                *(undefined2 *)(iVar5 + 0xe) = (int)uVar11;
                *(undefined2 *)(iVar5 + 0x10) = (int)((ulong)uVar11 >> 0x10);
              }
            }
          }
          local_11 = 1;
          local_8 = 0;
          local_12 = FUN_1050_2096(6,(int)*(undefined4 *)(iVar6 + 0x20),
                                   (int)((ulong)*(undefined4 *)(iVar6 + 0x20) >> 0x10));
          if (local_12 != '\0') {
            local_8 = FUN_14b8_07c0();
          }
          iVar6 = (int)local_22 + local_8;
          local_22 = CONCAT22(local_22._2_2_,iVar6);
          local_2a = local_22;
          _local_2e = CONCAT22((int)((ulong)local_26 >> 0x10),-(local_8 - iVar6));
          FUN_1008_6868((int)local_16,(int)((ulong)local_16 >> 0x10),0);
          FUN_1600_115c(0,0,(int)*(undefined4 *)0x9152,(int)((ulong)*(undefined4 *)0x9152 >> 0x10));
          local_10 = FUN_1440_1f14();
          uVar4 = (uint)((ulong)local_10 >> 0x10) | (uint)local_10;
          if (uVar4 == 0) {
            uVar7 = FUN_1008_6a2a();
            lVar10 = CONCAT22(uVar4,uVar7);
          }
          else {
            iVar6 = FUN_1008_6b6c(local_10,0);
            lVar10 = CONCAT22(uVar4,iVar6);
            if (iVar6 == 0) {
              lVar10 = FUN_14b8_0178(1,&local_2e,unaff_SS,&local_26,unaff_SS,(int)local_10,
                                     (int)((ulong)local_10 >> 0x10));
              uVar7 = (undefined2)((ulong)lVar10 >> 0x10);
              if ((int)lVar10 == 0) {
                iVar6 = FUN_1008_6b96((int)local_10,(int)((ulong)local_10 >> 0x10),local_12);
                lVar10 = CONCAT22(uVar7,iVar6);
                if (iVar6 == 0) {
                  FUN_14b8_01f4(0,(int)*(undefined4 *)0x9152,
                                (int)((ulong)*(undefined4 *)0x9152 >> 0x10),(int)local_10,
                                (int)((ulong)local_10 >> 0x10));
                  lVar10 = (ulong)extraout_DX_01 << 0x10;
                  if (*(char *)((int)*local_6 + 0xb) != '\0') {
                    uVar4 = extraout_DX_01;
                    FUN_1008_6a8c((int)local_10,(int)((ulong)local_10 >> 0x10),0x28,1,0);
                    lVar10 = (ulong)uVar4 << 0x10;
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar7 = (undefined2)((ulong)lVar10 >> 0x10);
    if ((int)lVar10 == 0) {
      *(long *)((int)*local_6 + 0x36) = local_16;
      *(long *)((int)*local_6 + 0x3a) = local_10;
      *(undefined4 *)((int)*local_6 + 2) = param_2;
      *(undefined2 *)*local_6 = 0;
      *(undefined4 *)((int)*local_6 + 0x56) = *(undefined4 *)0x9152;
      *(undefined4 *)((int)*local_6 + 0x52) = 0;
      *(undefined1 *)((int)*local_6 + 9) = local_11;
      *(char *)((int)*local_6 + 10) = local_12;
      if (*(char *)((int)*local_6 + 0xb) == '\0') {
        uVar9 = (undefined2)((ulong)*local_6 >> 0x10);
        iVar6 = (int)*local_6;
        uVar3 = FUN_1008_6764((int)*(undefined4 *)(iVar6 + 0x36),
                              (int)((ulong)*(undefined4 *)(iVar6 + 0x36) >> 0x10));
      }
      else {
        uVar9 = (undefined2)((ulong)*local_6 >> 0x10);
        iVar6 = (int)*local_6;
        uVar3 = *(undefined2 *)(iVar6 + 0xe);
        uVar7 = *(undefined2 *)(iVar6 + 0x10);
      }
      *(undefined2 *)(iVar6 + 0x12) = uVar3;
      *(undefined2 *)(iVar6 + 0x14) = uVar7;
      FUN_1440_1842((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
    }
    else {
      if (local_6 != (undefined4 *)0x0) {
        FUN_1080_0e30((undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
        local_6 = (undefined4 *)0x0;
      }
      if (local_10 != 0) {
        FUN_14b8_045c((int)local_10,(int)((ulong)local_10 >> 0x10));
      }
      if (local_16 != 0) {
        FUN_14b8_04dc((int)local_16,(int)((ulong)local_16 >> 0x10));
      }
    }
    FUN_1600_115c(local_1e._0_2_,local_1e._2_2_,local_1a._0_2_,local_1a._2_2_);
    DAT_1610_2d6a = (int)lVar10;
    return local_6;
  }
  return (undefined4 *)0x0;
}


