
/* ==== FUN_10a8_056e @ 10a8:056e ==== 
 * signature: undefined __stdcall16far FUN_10a8_056e(void)
 * body: 10a8:056e-10a8:074c;10a8:074e-10a8:07ac;10a8:07ae-10a8:0802;10a8:0804-10a8:0926;10a8:0928-10a8:0942;10a8:0944-10a8:09c0;10a8:09c2-10a8:09e8;10a8:09ea-10a8:09fa;10a8:09fc-10a8:0a1a;10a8:0a1c-10a8:0a50;10a8:0a52-10a8:0a6e;10a8:0a70-10a8:0a9c;10a8:0a9e-10a8:0aba;10a8:0abc-10a8:0b66;10a8:0b68-10a8:0c22;10a8:0c24-10a8:0ce8
 */

void __stdcall16far
FUN_10a8_056e(int param_1,int param_2,long param_3,ulong param_4,undefined4 *param_5,
             undefined4 *param_6,undefined4 *param_7)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int unaff_SS;
  long lVar21;
  long lVar22;
  long local_72;
  uint local_6e;
  uint uStack_6c;
  undefined4 local_6a;
  uint local_66;
  uint uStack_64;
  undefined4 local_62;
  undefined4 local_5e;
  uint local_5a;
  uint local_58;
  uint local_56;
  undefined4 local_54;
  uint local_50;
  uint local_4e;
  uint local_4c;
  uint local_4a;
  undefined4 local_48;
  int local_44;
  uint local_42;
  uint local_40;
  int local_3e;
  int local_3c;
  uint local_3a;
  undefined4 local_38;
  int local_34;
  int local_32;
  uint *local_30;
  int local_2c;
  uint *local_2a;
  uint local_24;
  uint local_1e;
  uint *local_18;
  uint local_14;
  uint local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  undefined1 local_9;
  uint local_8;
  undefined4 local_6;
  
  if (DAT_1610_08c8 == 0) {
    FUN_1600_1812();
  }
  if (param_1 != 0) {
    FUN_1150_1048(param_3,param_4,param_5,param_6,param_7);
  }
  local_9 = FUN_1128_0000(param_7);
  puVar2 = *(uint **)param_7;
  iVar3 = *(int *)((int)(undefined4 *)param_7 + 2);
  uVar4 = **(undefined4 **)(puVar2 + 0x1f);
  local_4a = puVar2[0x2f];
  local_38 = (uint *)CONCAT22(iVar3,puVar2 + 0x30);
  local_3e = 1;
  local_5a = puVar2[0xc];
  local_58 = puVar2[0xd];
  _local_18 = (uint *)CONCAT22(unaff_SS,&local_5a);
  iVar15 = iVar3;
  local_48 = uVar4;
  puVar9 = (undefined4 *)FUN_1090_0a3a(param_7);
  local_54._2_2_ = iVar15;
  lVar22 = CONCAT22(iVar15,local_3e);
  if ((puVar2[0x28] == 0xffff) &&
     (lVar22 = CONCAT22(iVar15,local_3e), iVar15 != 0 || puVar9 != (undefined4 *)0x0)) {
    if ((int)puVar2[0xc] < 2) {
      lVar22 = 4;
      uVar10 = FUN_1010_0140(*(undefined4 *)((int)*puVar9 + 8));
      lVar22 = CONCAT22(iVar15,uVar10) / lVar22;
      _local_18 = *(uint **)*(undefined4 *)((int)*puVar9 + 8);
    }
    else {
      uVar5 = *(undefined4 *)*(undefined4 *)((int)*puVar9 + 8);
      local_58 = *(uint *)((int)uVar5 + 2);
      lVar22 = CONCAT22(iVar15,local_3e);
    }
  }
  puVar8 = _local_18;
  uVar10 = (undefined2)((ulong)lVar22 >> 0x10);
  local_3e = (int)lVar22;
  local_54 = (undefined4 *)CONCAT22(local_54._2_2_,puVar9);
  local_50 = puVar2[0x1d];
  local_4c = puVar2[4];
  local_4e = puVar2[6];
  local_1e = *puVar2;
  local_3c = 1;
  local_5e = *(undefined4 *)_local_18;
  _local_2a = (uint *)CONCAT22(unaff_SS,&local_5e);
  local_3a = local_1e;
  if (param_5 != (undefined4 *)0x0) {
    lVar21 = 4;
    uVar11 = FUN_1010_0140(param_5);
    lVar21 = CONCAT22(uVar10,uVar11) / lVar21;
    lVar22 = CONCAT22((int)((ulong)lVar21 >> 0x10),local_3e);
    local_3c = (int)lVar21;
    _local_2a = (uint *)*param_5;
  }
  uVar10 = (undefined2)((ulong)lVar22 >> 0x10);
  local_3e = (int)lVar22;
  local_44 = 1;
  local_2c = 0;
  if (param_6 == (undefined4 *)0x0) {
    local_42 = 0;
    local_40 = 0;
    local_30 = (uint *)0x0;
  }
  else {
    lVar22 = 2;
    uVar11 = FUN_1010_0140(param_6);
    local_40 = (int)(CONCAT22(uVar10,uVar11) / lVar22) - 1;
    local_30 = (uint *)*param_6;
    local_42 = ((uint *)local_30)[local_40];
    if ((&local_5a == local_18) && (uVar14 = (ulong)_local_18 >> 0x10, unaff_SS == (int)uVar14)) {
      local_44 = 0;
    }
  }
  uVar12 = local_4a;
  if ((int)local_4a < (int)local_40) {
    uVar12 = local_40;
  }
  local_34 = 0;
  _local_18 = puVar8;
  if (0 < (int)uVar12) {
    do {
      local_56 = uVar12;
      iVar20 = (int)((ulong)_local_18 >> 0x10);
      if (((int)(*_local_18 + local_1e) < (int)local_4c) &&
         ((int)(*_local_2a + local_3a) < (int)local_4c)) goto LAB_10a8_0c39;
      if ((int)local_4e <= (int)local_1e) break;
      if (local_34 < (int)local_4a) {
        uVar12 = *local_38;
      }
      else {
        uVar12 = puVar2[0x1e];
      }
      if (local_34 + 1 < (int)local_4a) {
        uVar18 = ((uint *)local_38)[1];
      }
      else {
        uVar18 = puVar2[0x1e];
      }
      uVar13 = local_42;
      if ((param_6 != (undefined4 *)0x0) && (local_34 < (int)local_40)) {
        uVar13 = *local_30;
      }
      local_6 = CONCAT22(local_6._2_2_,uVar13);
      local_c = local_42;
      if ((param_6 != (undefined4 *)0x0) && (local_34 + 1 < (int)local_40)) {
        local_c = ((uint *)local_30)[1];
      }
      if ((local_2c == 0) && (*_local_18 != *_local_2a)) {
        local_2c = 1;
        local_44 = 1;
        _local_66 = CONCAT22(puVar2[1],local_1e);
        local_62 = CONCAT22(puVar2[3],local_1e + local_4e);
        if (DAT_1610_08c2 != 0) {
          FUN_1148_1b4a(&local_66,unaff_SS);
        }
      }
      uVar10 = (undefined2)((ulong)uVar4 >> 0x10);
      local_12 = uVar12;
      if (local_2c == 0) {
        iVar16 = (int)uVar12 >> 0xf;
        local_72 = (long)(int)uVar12;
        iVar17 = (int)uVar18 >> 0xf;
        if (((iVar16 <= param_4._2_2_) && ((iVar16 < param_4._2_2_ || (uVar12 <= (uint)param_4))))
           && ((param_4._2_2_ < iVar17 || ((param_4._2_2_ <= iVar17 && ((uint)param_4 < uVar18))))))
        goto LAB_10a8_0944;
        if (((local_72 <= param_3) &&
            ((param_3._2_2_ < iVar17 || ((param_3._2_2_ <= iVar17 && ((uint)param_3 < uVar18))))))
           || (((long)param_4 <= local_72 &&
               ((iVar16 < param_3._2_2_ || ((iVar16 <= param_3._2_2_ && (uVar12 < (uint)param_3)))))
               ))) goto LAB_10a8_0944;
        bVar6 = false;
        if (((((uint)local_6 == uVar12) && ((uint)local_6 == uVar18)) && (local_c == uVar18)) ||
           (((uVar18 - uVar12 == 1 && (*(char *)((int)uVar4 + uVar12) == '\r')) ||
            ((uVar18 == 0 && (local_c == 0xffff)))))) {
          bVar6 = true;
        }
        if (!bVar6) {
          if (((uint)local_6 == uVar12) && (local_c == uVar18)) goto LAB_10a8_0c39;
          local_6 = local_6 & 0xffff;
          bVar6 = false;
          goto LAB_10a8_094d;
        }
        local_10 = puVar2[1];
        local_c = puVar2[3];
        local_12 = local_1e;
        local_e = local_1e + *_local_18;
        if (DAT_1610_08c2 != 0) {
          FUN_1148_1b4a(&local_12,unaff_SS);
        }
      }
      else {
LAB_10a8_0944:
        bVar6 = true;
LAB_10a8_094d:
        local_24 = 0;
        local_e = 0;
        local_14 = 0;
        bVar7 = false;
        local_32 = 0;
        if (((local_44 == 0) && (local_50 == 0)) && ((uint)local_6 == uVar12)) {
          local_10 = 0xffff;
          iVar16 = (int)local_c >> 0xf;
          if (((int)uVar18 <= (int)local_c) || (bVar6)) {
            if (bVar6) {
              iVar17 = param_4._2_2_ + (uint)(0xfffe < (uint)param_4);
              if ((iVar16 <= iVar17) &&
                 (((iVar16 < iVar17 || (local_c <= (uint)param_4 + 1)) && (param_2 == 0))))
              goto LAB_10a8_09ac;
            }
            if (bVar6) {
              uVar13 = local_c;
              if (local_c == 0xffff) {
                uVar13 = (uint)param_4;
                iVar16 = param_4._2_2_;
              }
              local_6 = CONCAT22(iVar16,uVar13);
              uVar12 = (uint)param_4;
              if ((iVar16 <= param_4._2_2_) &&
                 ((iVar16 < param_4._2_2_ || (uVar13 < (uint)param_4)))) {
                uVar12 = uVar13;
              }
            }
            else {
              uVar12 = uVar18;
              if ((int)local_c <= (int)uVar18) goto LAB_10a8_09e4;
            }
          }
          else {
LAB_10a8_09ac:
            local_32 = 1;
            uVar12 = local_c;
            if (local_c == 0xffff) {
              uVar12 = (uint)param_4;
              iVar16 = param_4._2_2_;
            }
            local_6 = CONCAT22(iVar16,uVar12);
            uVar14 = param_4;
            if ((long)local_6 < (long)param_4) {
              uVar14 = (ulong)uVar12;
            }
            local_e = (uint)uVar14;
            bVar7 = true;
            local_24 = uVar18;
LAB_10a8_09e4:
            uVar12 = 0xffff;
          }
          uVar19 = local_e;
          uVar13 = local_e;
          if (-1 < (int)uVar12) {
            bVar7 = true;
            local_32 = 1;
            iVar16 = 2;
            local_6 = CONCAT22(local_6._2_2_,2);
            do {
              if (DAT_1610_13f8 == 0) {
                uVar12 = uVar12 - 1;
                if ((int)uVar12 < 0) {
                  uVar12 = 0;
                }
              }
              else {
                uVar12 = FUN_10a8_0484();
              }
              iVar16 = iVar16 + -1;
            } while (iVar16 != 0);
            uVar19 = local_12;
            local_24 = uVar18;
            uVar13 = local_12;
            if ((int)local_12 < (int)uVar12) {
              local_6 = CONCAT22(uVar12,(uint)local_6);
              uVar19 = uVar12;
              if (DAT_1610_13f8 == 0) {
                uVar13 = *(uint *)((int)*param_7 + 0x3c);
                if ((int)(uVar12 + 1) < (int)uVar13) {
                  uVar13 = uVar12 + 1;
                }
              }
              else {
                uVar13 = FUN_10a8_0514();
              }
            }
          }
        }
        else if (((bVar6) || ((uint)local_6 != uVar12)) ||
                (uVar19 = local_e, uVar13 = local_e, local_c != uVar18)) {
          uVar19 = uVar12;
          local_24 = uVar18;
          if (uVar12 == uVar18) {
            local_24 = 0;
            uVar19 = 0;
            uVar18 = local_8;
          }
          local_8 = uVar18;
          uVar13 = local_14;
          if (local_2c == 0) {
            bVar7 = true;
            uVar13 = uVar19;
          }
        }
        local_14 = uVar13;
        if (((int)uVar19 < (int)local_24) || (bVar7)) {
          _local_66 = CONCAT22(uStack_64,local_1e);
          local_62 = CONCAT22(puVar2[3],local_1e + *_local_18);
          iVar16 = local_24 - uVar19;
          local_6 = CONCAT22(local_6._2_2_,iVar16);
          if (iVar16 != 0) {
            do {
              bVar1 = *(byte *)((int)uVar4 + iVar16 + uVar19 + -1);
              local_6 = CONCAT13(bVar1,(undefined3)local_6);
              if ((0x7f < bVar1) || ((*(byte *)((char)bVar1 + 0x1529) & 8) == 0)) break;
              iVar16 = iVar16 + -1;
            } while (iVar16 != 0);
            local_6 = CONCAT22(local_6._2_2_,iVar16);
          }
          local_e = uVar19;
          if (((uint)local_6 != 0) || (bVar7)) {
            if (local_32 == 0) {
              iVar16 = FUN_10a8_0f60();
            }
            else {
              iVar16 = FUN_1150_0564(uVar19 - local_12,local_12,uVar4,param_7);
            }
            _local_66 = CONCAT22(iVar16 + puVar2[1],local_66);
            if (bVar7) {
              local_6a = local_62;
              _local_6e = CONCAT22(puVar2[1],local_66);
              if ((int)local_12 < (int)local_14) {
                iVar16 = FUN_1150_0564(local_14 - local_12,local_12,uVar4,param_7);
                _local_6e = CONCAT22(uStack_6c + iVar16,local_6e);
              }
              if (DAT_1610_08c2 != 0) {
                FUN_1148_1b4a(&local_6e,unaff_SS);
              }
            }
            if ((uint)local_6 != 0) {
              FUN_1090_02b0(local_18[1] + local_66,(int)((ulong)_local_66 >> 0x10));
              if ((*(byte *)((int)puVar2 + 0x47) & 0x80) != 0) {
                DAT_1610_08c4 = 1;
              }
              if (local_54 == (undefined4 *)0x0) {
                FUN_10a8_019c((uint)local_6,local_e,uVar4);
              }
              else {
                FUN_10a0_05b0();
              }
              DAT_1610_08c4 = 0;
            }
          }
        }
      }
LAB_10a8_0c39:
      puVar8 = _local_2a;
      local_1e = local_1e + *_local_18;
      local_3a = local_3a + *_local_2a;
      if (((&local_5a != local_18) || (unaff_SS != iVar20)) && (local_34 + 1 < local_3e)) {
        _local_18 = (uint *)CONCAT22(iVar20,local_18 + 2);
      }
      iVar15 = (int)((ulong)_local_2a >> 0x10);
      if ((((uint *)&local_5e != local_2a) || (unaff_SS != iVar15)) && (local_34 + 1 < local_3c)) {
        _local_2a = (uint *)CONCAT22(iVar15,local_2a + 2);
        puVar8 = _local_2a;
      }
      _local_2a = puVar8;
      local_38 = (uint *)CONCAT22(local_38._2_2_,(uint *)local_38 + 1);
      local_30 = (uint *)CONCAT22(local_30._2_2_,(uint *)local_30 + 1);
      local_34 = local_34 + 1;
      uVar12 = local_56;
    } while (local_34 < (int)local_56);
  }
  if (local_44 != 0) {
    puVar2[0x1c] = 0;
  }
  if (param_6 != (undefined4 *)0x0) {
    FUN_1130_0c7c(param_6);
  }
  if (param_5._2_2_ != 0 || (undefined4 *)param_5 != (undefined4 *)0x0) {
    FUN_1130_0c7c(param_5);
  }
  FUN_1128_0050();
  if (DAT_1610_08c8 == 0) {
    FUN_1600_1812();
  }
  return;
}


