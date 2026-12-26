
/* ==== FUN_1320_0808 @ 1320:0808 ==== 
 * signature: undefined __stdcall16far FUN_1320_0808(void)
 * body: 1320:0808-1320:08f0;1320:08f2-1320:0a02;1320:0a04-1320:0a1a;1320:0a1c-1320:0a30;1320:0a32-1320:0ae2;1320:0ae4-1320:0b40;1320:0b42-1320:0be0;1320:0be2-1320:0c40;1320:0c42-1320:0c8e
 */

uint __stdcall16far FUN_1320_0808(int param_1,uint param_2,undefined2 param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  bool bVar3;
  char *pcVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  byte *pbVar13;
  char *pcVar14;
  undefined2 uVar15;
  uint *puVar16;
  uint *puVar17;
  undefined2 unaff_SS;
  undefined2 uVar18;
  long lVar19;
  char local_c6;
  char local_c5;
  undefined1 local_87 [65];
  char local_46 [26];
  uint local_2c;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  ulong *local_1e;
  undefined4 *local_1c;
  uint local_18;
  uint local_16;
  uint local_14;
  char *local_12;
  byte local_e;
  byte local_d;
  byte *local_c;
  uint uStack_a;
  undefined2 local_8;
  char *local_6;
  
  uVar18 = 0x1610;
  local_2c = 0;
  puVar16 = (uint *)0x1138;
  local_22 = (undefined4 *)FUN_1138_03fa(0x400,0);
  if (local_22 == (undefined4 *)0x0) {
    return 0;
  }
  local_2a = *param_4;
  if ((param_1 == 0) && (DAT_1610_01d8 != 0)) {
    FUN_1320_003c(local_46,unaff_SS);
    _local_6 = (char *)((ulong)_local_6 & 0xffff);
    uVar6 = FUN_1320_04a0((int)local_2a,(int)((ulong)local_2a >> 0x10));
    pcVar4 = _local_6;
    _local_c = (byte *)CONCAT22(uVar6,local_c);
    if (uVar6 != 0) {
      puVar11 = (undefined4 *)local_22;
      puVar10 = (uint *)((ulong)_local_6 >> 0x10);
      do {
        uVar18 = unaff_SS;
        if (0x3f < puVar10) break;
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
        puVar10 = (uint *)((int)puVar10 + 1);
      } while (puVar10 < uVar6);
    }
    iVar12 = *(int *)&DAT_1610_0092;
    local_6 = (char *)pcVar4;
    _local_6 = (char *)CONCAT22(*(int *)&DAT_1610_0094,local_6);
    if (*(int *)&DAT_1610_0094 != 0 || iVar12 != 0) {
      do {
        pcVar4 = _local_6;
        puVar10 = (uint *)((ulong)_local_6 >> 0x10);
        pbVar1 = (byte *)(iVar12 + 1);
        _local_6 = pcVar4;
        if ((*pbVar1 & 0x80) != 0) break;
        local_8 = FUN_1320_07a6(param_2);
        pcVar4 = _local_6;
        puVar10 = (uint *)((ulong)_local_6 >> 0x10);
        if (((*(int *)(iVar12 + 2) != 0) && (*(int *)(*(int *)(iVar12 + 2) * 2 + 0x1c90) == local_8)
            ) && (_local_6 = pcVar4, iVar7 = FUN_1320_07d4(param_2), pcVar4 = _local_6, iVar7 == 0))
        {
          puVar10 = (uint *)((ulong)_local_6 >> 0x10);
          if ((*(byte *)(iVar12 + 1) & 2) == 0) {
            iVar7 = *(int *)(iVar12 + 4);
            *(int *)((undefined4 *)local_22 + iVar7 + -1) = iVar12;
            *(int *)((int)(undefined4 *)local_22 + iVar7 * 4 + -2) = (int)puVar10;
          }
          else {
            iVar7 = *(int *)(iVar12 + 4);
            *(int *)((undefined4 *)local_22 + (uStack_a - iVar7)) = iVar12;
            *(int *)((int)((undefined4 *)local_22 + (uStack_a - iVar7)) + 2) = (int)puVar10;
          }
          if (*(char *)(iVar12 + 6) != '\0') {
            pbVar1 = (byte *)(iVar12 + 6);
            _local_6 = pcVar4;
            local_87[*pbVar1] = 1;
            pcVar4 = _local_6;
          }
        }
        _local_6 = pcVar4;
        pcVar4 = _local_6;
        iVar12 = iVar12 + 0x48;
        puVar10 = (uint *)((ulong)_local_6 >> 0x10);
        bVar3 = puVar10 != (uint *)0x0;
        _local_6 = pcVar4;
      } while (bVar3 || iVar12 != 0);
    }
  }
  uVar15 = (undefined2)((ulong)local_2a >> 0x10);
  iVar12 = (int)local_2a;
  pbVar8 = (byte *)((uint)*(byte *)(iVar12 + 0xe) + iVar12 + 0xf);
  local_26 = (byte *)CONCAT22(uVar15,(byte *)local_26);
  lVar19 = FUN_1320_0000(iVar12,uVar15);
  if (lVar19 != 0) {
    bVar5 = FUN_1320_06d8(2,*(undefined2 *)*param_4,(undefined4 *)param_4,param_4._2_2_);
    local_12 = (char *)FUN_1320_04dc((uint)bVar5 << 8,(undefined4 *)param_4,param_4._2_2_);
    APPENDMENU(0x1138,local_12,(uint)bVar5 << 8,0x100);
    FUN_1138_005a((undefined4 *)local_22,(int)((ulong)local_22 >> 0x10));
    return 1;
  }
  local_18 = 0;
  if (*pbVar8 != 0) {
    local_1e = (ulong *)0xf7e;
    local_1c = local_22;
    do {
      local_14 = local_18 | param_2;
      local_16 = 0;
      _local_c = (byte *)CONCAT22(local_26._2_2_,pbVar8);
      pbVar13 = pbVar8 + *pbVar8 + 1;
      local_d = *pbVar13;
      local_8 = CONCAT11(pbVar13[2],pbVar13[1]);
      local_e = pbVar13[3];
      local_26 = (byte *)CONCAT22(local_26._2_2_,pbVar13 + 4);
      if ((param_1 == 0) && (*(int *)&DAT_1610_01d8 != 0)) {
        _local_6 = (char *)*local_1c;
      }
      else {
        _local_6 = (char *)0x0;
      }
      if (_local_6 == (char *)0x0) {
        if ((local_d & 0x80) == 0) {
          if (param_1 == 0) {
            pcVar14 = local_46;
            uVar15 = unaff_SS;
          }
          else {
            pcVar14 = (char *)0x0;
            uVar15 = 0;
          }
          _local_6 = (char *)CONCAT22(uVar15,pcVar14);
          FUN_1320_0084(pcVar14,uVar15,&local_c6,unaff_SS,pbVar8,local_26._2_2_);
          puVar17 = puVar16;
        }
        else {
          FUN_11c8_046c(&local_c6,unaff_SS,pbVar8,local_26._2_2_);
          puVar17 = (uint *)0x11c8;
        }
      }
      else {
        LSTRCPY(puVar16,(char *)_local_6 + 8,(int)((ulong)_local_6 >> 0x10),&local_c6);
        puVar17 = (uint *)&UINT_1610_1740;
      }
      uVar6 = local_16;
      if (local_18 + 1 < 0x20) {
        uVar15 = (undefined2)((ulong)local_2a >> 0x10);
        if (((*(ulong *)((int)local_2a + 10) & *local_1e) == 0) ||
           ((*(ulong *)((int)local_2a + 10) & *(ulong *)0xf7a) == 0)) {
          uVar6 = 3;
        }
      }
      if ((local_c6 == '-') && (local_c5 == '\0')) {
        uVar6 = uVar6 | 0x800;
      }
      if ((char)local_8 == '\x1b') {
        if ((local_8._1_1_ != 0) && ((uVar6 & 2) == 0)) {
          puVar10 = (uint *)&DAT_1610_1e30;
          puVar16 = puVar10;
          _local_6 = (char *)0x1e300000;
          pcVar14 = (char *)0x0;
          do {
            local_16 = uVar6;
            if (*puVar16 == (uint)local_8._1_1_) {
              _local_6 = (char *)CONCAT22((undefined2 *)&DAT_1610_1e30,pcVar14);
              if (param_1 == 0) {
                uVar9 = CREATEMENU(puVar17);
              }
              else {
                uVar9 = CREATEPOPUPMENU(puVar17);
              }
              puVar17 = (uint *)&UINT_1610_1740;
              uVar2 = *(undefined4 *)((int)pcVar14 * 4 + 0x1d30);
              bVar5 = FUN_1320_06d8(2,((undefined2 *)&DAT_1610_1e30)[(int)pcVar14],(int)uVar2,
                                    (int)((ulong)uVar2 >> 0x10));
              _local_6 = (char *)CONCAT22((uint)bVar5 << 8,local_6);
              uVar2 = *(undefined4 *)((int)pcVar14 * 4 + 0x1d30);
              FUN_1320_0808(0,(uint)bVar5 << 8,uVar9,(int)uVar2,(int)((ulong)uVar2 >> 0x10));
              local_16 = local_16 | 0x10;
              uVar6 = local_16;
              uVar18 = unaff_SS;
              local_14 = uVar9;
              break;
            }
            pcVar14 = pcVar14 + 1;
            puVar16 = puVar16 + 1;
            uVar18 = unaff_SS;
          } while (puVar16 < (uint *)((int)(undefined4 *)&DAT_1610_1eae + 2));
        }
      }
      else {
        FUN_1320_030a((local_e & 0x80) != 0,CONCAT11((char)((uint)&local_c6 >> 8),(char)local_8),
                      &local_c6,unaff_SS);
        if ((local_d & 0x7f) == 0) {
LAB_1320_0b8a:
          local_2c = local_2c + 1;
        }
        else {
          uVar6 = uVar6 | 0x100;
          local_12 = (char *)FUN_1320_04dc(local_14,(undefined4 *)param_4,param_4._2_2_);
          if (((char)local_8 == '\x1e') || ((char)local_8 == '\x1d')) goto LAB_1320_0b8a;
          local_2c = local_2c + 2;
        }
        if (local_8._1_1_ != '\0') {
          uVar6 = uVar6 | 8;
        }
      }
      if (local_2c < *(uint *)0x2d0a) {
        if ((uVar6 & 0x100) == 0) {
          _local_6 = (char *)CONCAT22(unaff_SS,&local_c6);
        }
        else {
          _local_6 = local_12;
        }
        pcVar14 = (char *)_local_6;
        uVar15 = (undefined2)((ulong)_local_6 >> 0x10);
        uVar9 = local_14;
LAB_1320_0bc3:
        APPENDMENU(puVar17,pcVar14,uVar15,uVar9,uVar6);
        puVar16 = (uint *)&UINT_1610_1740;
      }
      else {
        if (local_2c == *(uint *)0x2d0a) {
          uVar9 = (uint)CONCAT31((uint3)(byte)(param_2 >> 8),0xff);
          uVar15 = 0x1608;
          pcVar14 = (char *)0x1c70;
          goto LAB_1320_0bc3;
        }
        puVar16 = puVar17;
        if ((uVar6 & 8) != 0) {
          puVar16 = (uint *)&UINT_1610_1740;
          CHECKMENUITEM(puVar17,0x408,*(int *)0x2d0a + -1);
        }
      }
      local_1e = local_1e + 1;
      local_1c = (undefined4 *)CONCAT22(local_1c._2_2_,(undefined4 *)local_1c + 1);
      local_18 = local_18 + 1;
      pbVar8 = (byte *)local_26;
    } while (*local_26 != 0);
  }
  if (param_2 == 0x100) {
    *(uint *)0x2652 = local_18 - 1 | 0x100;
  }
  FUN_1320_0f7e((undefined4 *)param_4,param_4._2_2_);
  FUN_1138_005a((undefined4 *)local_22,(int)((ulong)local_22 >> 0x10));
  return local_18;
}


