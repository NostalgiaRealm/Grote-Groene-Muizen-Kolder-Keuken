
/* ==== FUN_0048b290 @ 0048b290 ==== 
 * signature: undefined __stdcall FUN_0048b290(undefined4 * param_1, undefined4 * param_2, uint * param_3, int param_4, uint param_5, int param_6, int param_7, short param_8)
 * body: 0048b290-0048bc78
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0048b290(undefined4 *param_1,undefined4 *param_2,uint *param_3,int param_4,uint param_5,
                 int param_6,int param_7,short param_8)

{
  short sVar1;
  undefined1 *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort **ppuVar5;
  uint uVar6;
  code *pcVar7;
  short unaff_SI;
  ushort uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ushort *puVar11;
  undefined4 uVar12;
  ushort uStack_88;
  ushort uStack_86;
  short sStack_84;
  short sStack_82;
  short sStack_80;
  short sStack_7e;
  ushort *puStack_7c;
  ushort *puStack_78;
  uint local_74;
  undefined4 *puStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c;
  undefined2 local_58;
  undefined2 uStack_56;
  short sStack_54;
  undefined2 uStack_52;
  ushort local_50;
  undefined2 uStack_4e;
  ushort local_44 [4];
  ushort *puStack_3c;
  ushort uStack_38;
  ushort uStack_36;
  undefined4 local_34;
  ushort local_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined4 uStack_2a;
  undefined2 local_26 [2];
  undefined1 auStack_22 [4];
  undefined1 auStack_1e [2];
  undefined1 auStack_1c [2];
  undefined4 uStack_1a;
  short local_16;
  short local_14;
  undefined1 auStack_12 [2];
  undefined2 uStack_10;
  undefined1 auStack_e [4];
  uint *local_a;
  
  local_6c = 0;
  iVar3 = FUN_00483fe0(0x10000);
  if (iVar3 == 0) {
    return;
  }
  puVar9 = param_1;
  puVar10 = &local_34;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined2 *)puVar10 = *(undefined2 *)puVar9;
  local_a = *(uint **)((int)param_1 + 0x2a);
  puVar4 = FUN_0040e030(0xffff);
  if (puVar4 == (ushort *)0x0) goto LAB_0048bc42;
  local_74 = 0;
  local_64 = *param_2;
  local_60 = param_2[1];
  local_5c = *param_3;
  pcVar7 = FUN_00475520;
  local_58 = (undefined2)param_3[1];
  uStack_56 = (undefined2)(param_3[1] >> 0x10);
  if (*(int *)(DAT_00512fec + 0x68) != 0) {
    pcVar7 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0x30);
  }
  if (((*(short *)((int)param_1 + 0xe) == -0x4000) && (*(short *)(param_1 + 1) < 0)) &&
     ((param_1[0xf] != 0 || (((*(byte *)((int)param_1 + 0x32) & 0x20) != 0 && (param_1[0x12] != 0)))
      ))) {
    local_26[0] = 0;
    local_34._0_2_ = 0;
    local_34._2_2_ = 0;
    iVar3 = FUN_00488010((int)param_1,&local_34,(int)param_1 + 6,(int)param_1 + 6,0x800);
    if (iVar3 != 0) {
      local_6c = CONCAT22(local_34._2_2_,(short)local_34);
      param_8 = local_14;
      param_5 = (uint)(local_14 == 8);
      if ((local_16 != 0x10) || (param_6 = 1, local_14 != 0x10)) {
        param_6 = 0;
      }
      if ((local_16 == 0x10) && (0x17 < local_14)) {
        param_7 = 1;
      }
      else {
        param_7 = 0;
      }
      goto LAB_0048b420;
    }
  }
  else {
LAB_0048b420:
    FUN_0048ad60();
    local_68 = (uint)(param_8 == 4);
    if (param_5 == 0) {
      if (param_6 != 0) goto LAB_0048b625;
      if (((param_7 != 0) || (local_68 != 0)) || (param_8 == 2)) goto LAB_0048b610;
      if (param_8 == 1) {
        local_44[0] = 0x90;
        uVar8 = local_30 & 0x3fff;
        if (7 < uVar8) {
          local_44[0] = 0x98;
        }
        local_50 = uVar8;
        FUN_00421870((undefined1 *)local_44);
        (*pcVar7)(local_44,2);
        puVar11 = puStack_3c;
        uStack_86 = uStack_36;
        puStack_78 = (ushort *)CONCAT22(puStack_78._2_2_,local_34._2_2_);
        sStack_54 = (short)local_34;
        uStack_52 = local_34._2_2_;
        FUN_0042f250((undefined1 *)&local_5c,0xe);
        (*pcVar7)(&local_58,10);
        sStack_54 = (short)local_74;
        uStack_52 = (undefined2)(local_74 >> 0x10);
        local_50 = (ushort)puStack_70;
        uStack_4e = (undefined2)((uint)puStack_70 >> 0x10);
        FUN_0042f250((undefined1 *)&sStack_54,8);
        (*pcVar7)(&sStack_54,8);
        local_5c = local_74;
        local_58 = SUB42(puStack_70,0);
        uStack_56 = (undefined2)((uint)puStack_70 >> 0x10);
        FUN_0042f250((undefined1 *)&local_5c,8);
        (*pcVar7)(&local_5c,8);
        local_64 = CONCAT22(local_64._2_2_,uStack_10);
        FUN_00421870((undefined1 *)&local_64);
        (*pcVar7)(&local_64,2);
        if (sStack_7e < (short)puStack_70) {
          local_68 = (uint)(short)uVar8;
          local_5c = CONCAT22(local_5c._2_2_,(short)puStack_70 - sStack_7e);
          do {
            if (uVar8 < 8) {
              (*pcVar7)(puVar11,local_68);
            }
            else {
              puStack_7c = puVar4;
              puStack_78 = puVar11;
              FUN_00493f40(&puStack_78,&puStack_7c,uVar8);
              uStack_88 = (short)puStack_7c - (short)puVar4;
              if ((short)uStack_88 < 0xfb) {
                (*pcVar7)(&uStack_88,1);
                puStack_7c = (ushort *)((int)puStack_7c + 1);
              }
              else {
                local_44[0] = uStack_88;
                FUN_00421870((undefined1 *)local_44);
                (*pcVar7)(local_44,2);
              }
              (*pcVar7)(puVar4,(int)unaff_SI);
              local_74 = local_74 + (int)(short)uStack_88;
            }
            puVar11 = (ushort *)((int)puVar11 + local_68);
            sVar1 = (short)local_5c + -1;
            local_5c = CONCAT22(local_5c._2_2_,sVar1);
          } while (sVar1 != 0);
        }
      }
    }
    else {
LAB_0048b610:
      if ((param_6 != 0) || (local_44[0] = 0x98, param_7 != 0)) {
LAB_0048b625:
        local_44[0] = 0x9a;
      }
      FUN_00421870((undefined1 *)local_44);
      (*pcVar7)(local_44,2);
      uStack_88 = uStack_38 & 0x3fff;
      puStack_78 = puStack_3c;
      FUN_00402190((short *)&local_6c,-(short)local_34,-uStack_36);
      sVar1 = local_6c._2_2_;
      if (0 < local_6c._2_2_) {
        if (param_7 == 0) {
          if (param_4 == 0) {
            puStack_78 = (ushort *)((int)puStack_78 + (int)local_6c._2_2_);
          }
          else {
            puStack_78 = puStack_78 + local_6c._2_2_;
          }
        }
        else {
          puStack_78 = puStack_78 + local_6c._2_2_ * 2;
        }
        local_6c = local_6c & 0xffff;
        local_68 = CONCAT22(local_68._2_2_ - sVar1,(short)local_68);
      }
      sVar1 = (short)local_6c;
      if (0 < (short)local_6c) {
        puStack_78 = (ushort *)((int)puStack_78 + (int)(short)uStack_88 * (int)(short)local_6c);
        local_6c = local_6c & 0xffff0000;
        local_68 = CONCAT22(local_68._2_2_,(short)local_68 - sVar1);
      }
      uStack_36 = 0;
      local_34._0_2_ = 0;
      local_30 = local_68._2_2_;
      if (param_7 == 0) {
        if (param_4 == 0) {
          if (puStack_70 == (undefined4 *)0x0) {
            uStack_86 = local_68._2_2_;
            if (param_8 == 2) {
              uStack_86 = (short)local_68._2_2_ >> 2;
            }
          }
          else {
            uStack_86 = (short)local_68._2_2_ >> 1;
          }
        }
        else {
          uStack_86 = local_68._2_2_ * 2;
        }
      }
      else {
        uStack_86 = local_68._2_2_ << 2;
      }
      uStack_38 = uStack_86;
      if ((uStack_86 & 1) != 0) {
        uStack_38 = uStack_86 + 1;
      }
      puStack_3c = (ushort *)0xff;
      uStack_2e = 0;
      local_34._2_2_ = (short)local_68;
      uStack_38 = uStack_38 | 0x8000;
      if (param_7 == 0) {
        uStack_2c = 3;
        if (param_4 == 0) {
          uStack_2c = 0;
        }
      }
      else {
        uStack_2c = 4;
      }
      uStack_2a = 0;
      FUN_00421910((undefined1 *)&puStack_3c);
      FUN_00421870((undefined1 *)&uStack_38);
      FUN_0042f250((undefined1 *)&uStack_36,8);
      FUN_00421870((undefined1 *)&uStack_2e);
      FUN_00421870((undefined1 *)&uStack_2c);
      FUN_00421910((undefined1 *)&uStack_2a);
      FUN_00421910((undefined1 *)local_26);
      FUN_00421910(auStack_22);
      FUN_00421870(auStack_1e);
      FUN_00421870(auStack_1c);
      FUN_00421870((undefined1 *)&uStack_1a);
      FUN_00421870((undefined1 *)((int)&uStack_1a + 2));
      FUN_00421910((undefined1 *)&local_16);
      FUN_00421910(auStack_12);
      FUN_00421910(auStack_e);
      if ((param_4 == 0) && (param_7 == 0)) {
        ppuVar5 = (ushort **)&uStack_38;
        uVar12 = 0x2e;
      }
      else {
        ppuVar5 = &puStack_3c;
        uVar12 = 0x32;
      }
      (*pcVar7)(ppuVar5,uVar12);
      FUN_00421910((undefined1 *)&uStack_1a);
      if ((param_7 == 0) && (param_2 == (undefined4 *)0x0)) {
        puVar2 = (undefined1 *)*uStack_1a;
        puStack_78 = (ushort *)CONCAT22(puStack_78._2_2_,*(undefined2 *)(puVar2 + 6));
        FUN_0045b9b0(0,puVar2);
        (*pcVar7)(puVar2,8);
        (*pcVar7)(puVar2 + 8,sStack_80 * 8 + 8);
        FUN_0045b9b0(1,puVar2);
      }
      sStack_54 = (short)local_74;
      uStack_52 = (undefined2)(local_74 >> 0x10);
      local_50 = (ushort)puStack_70;
      uStack_4e = (undefined2)((uint)puStack_70 >> 0x10);
      FUN_0042f250((undefined1 *)&sStack_54,8);
      (*pcVar7)(&sStack_54,8);
      local_5c = local_74;
      local_58 = SUB42(puStack_70,0);
      uStack_56 = (undefined2)((uint)puStack_70 >> 0x10);
      FUN_0042f250((undefined1 *)&local_5c,8);
      (*pcVar7)(&local_5c,8);
      local_64 = CONCAT22(local_64._2_2_,uStack_10);
      FUN_00421870((undefined1 *)&local_64);
      (*pcVar7)(&local_64,2);
      sStack_84 = 0;
      if (param_7 == 0) {
        if (0 < (short)local_60) {
          local_5c = (uint)sStack_7e;
          local_68 = (uint)sStack_80;
          do {
            puVar9 = puStack_70;
            puVar11 = puVar4;
            for (uVar6 = local_5c >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined4 *)puVar11 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar11 = puVar11 + 2;
            }
            for (uVar6 = local_5c & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
              *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
              puVar9 = (undefined4 *)((int)puVar9 + 1);
              puVar11 = (ushort *)((int)puVar11 + 1);
            }
            if ((short)uStack_86 < 8) {
              (*pcVar7)(puVar4,(int)(short)uStack_86);
            }
            else {
              puStack_7c = DAT_00518918;
              puStack_78 = puVar4;
              if (param_6 == 0) {
                FUN_00493f40(&puStack_78,&puStack_7c,uStack_86);
              }
              else {
                FUN_0048b170(&puStack_78,(int *)&puStack_7c,uStack_86);
              }
              uStack_88 = (short)puStack_7c - (short)DAT_00518918;
              if ((short)uStack_86 < 0xfb) {
                (*pcVar7)(&uStack_88,1);
                puStack_7c = (ushort *)((int)puStack_7c + 1);
              }
              else {
                local_44[0] = uStack_88;
                FUN_00421870((undefined1 *)local_44);
                (*pcVar7)(local_44,2);
              }
              (*pcVar7)(DAT_00518918,(int)unaff_SI);
              local_74 = local_74 + (int)(short)uStack_88;
            }
            sStack_84 = sStack_84 + 1;
            puStack_70 = (undefined4 *)((int)puStack_70 + local_68);
          } while (sStack_84 < (short)local_60);
        }
      }
      else if (0 < (short)local_60) {
        local_5c = (uint)sStack_7e;
        local_68 = (uint)sStack_80;
        do {
          puVar9 = puStack_70;
          puVar11 = puVar4;
          for (uVar6 = local_5c >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)puVar11 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar11 = puVar11 + 2;
          }
          for (uVar6 = local_5c & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            puVar11 = (ushort *)((int)puVar11 + 1);
          }
          iVar3 = (int)local_60._2_2_;
          puStack_78 = DAT_00518918;
          if (sStack_82 == 3) {
            uStack_88 = 0;
            puStack_7c = puVar4;
            if (0 < local_60._2_2_) {
              do {
                *(char *)puStack_78 = (char)puStack_7c[1];
                *(undefined1 *)(iVar3 + (int)puStack_78) = *(undefined1 *)((int)puStack_7c + 1);
                *(char *)(puStack_78 + iVar3) = (char)*puStack_7c;
                puStack_7c = puStack_7c + 2;
                uStack_88 = uStack_88 + 1;
                puStack_78 = (ushort *)((int)puStack_78 + 1);
              } while ((short)uStack_88 < local_60._2_2_);
            }
            uStack_88 = local_60._2_2_ * 3;
          }
          else {
            uStack_88 = 0;
            puStack_7c = puVar4;
            if (0 < local_60._2_2_) {
              do {
                *(undefined1 *)puStack_78 = *(undefined1 *)((int)puStack_7c + 3);
                *(char *)(iVar3 + (int)puStack_78) = (char)puStack_7c[1];
                *(undefined1 *)(puStack_78 + iVar3) = *(undefined1 *)((int)puStack_7c + 1);
                *(char *)(iVar3 * 3 + (int)puStack_78) = (char)*puStack_7c;
                puStack_7c = puStack_7c + 2;
                puStack_78 = (ushort *)((int)puStack_78 + 1);
                uStack_88 = uStack_88 + 1;
              } while ((short)uStack_88 < local_60._2_2_);
            }
            uStack_88 = local_60._2_2_ << 2;
          }
          if ((short)uStack_88 < 8) {
            (*pcVar7)(DAT_00518918,(int)(short)uStack_88);
            local_74 = local_74 + (int)(short)uStack_88;
          }
          else {
            puStack_78 = DAT_00518918;
            puStack_7c = puVar4;
            FUN_00493f40(&puStack_78,&puStack_7c,uStack_88);
            uStack_88 = (short)puStack_7c - (short)puVar4;
            if ((short)uStack_86 < 0xfb) {
              (*pcVar7)(&uStack_88,1);
              puStack_7c = (ushort *)((int)puStack_7c + 1);
            }
            else {
              local_44[0] = uStack_88;
              FUN_00421870((undefined1 *)local_44);
              (*pcVar7)(local_44,2);
            }
            (*pcVar7)(puVar4,(int)unaff_SI);
            local_74 = local_74 + (int)(short)uStack_88;
          }
          sStack_84 = sStack_84 + 1;
          puStack_70 = (undefined4 *)((int)puStack_70 + local_68);
        } while (sStack_84 < (short)local_60);
      }
    }
    if ((local_74 & 1) != 0) {
      local_44[0] = 0;
      (*pcVar7)(local_44,1);
    }
  }
  if (puVar4 != (ushort *)0x0) {
    FUN_0040dd20((uint)puVar4);
  }
LAB_0048bc42:
  if (local_6c != 0) {
    FUN_0040dd20(local_6c);
  }
  if (*(uint **)((int)param_1 + 0x2a) != local_a) {
    FUN_0041bb60(local_a);
  }
  return;
}


