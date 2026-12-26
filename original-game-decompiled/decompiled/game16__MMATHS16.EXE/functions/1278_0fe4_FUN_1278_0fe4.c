
/* ==== FUN_1278_0fe4 @ 1278:0fe4 ==== 
 * signature: undefined __stdcall16far FUN_1278_0fe4(void)
 * body: 1278:0fe4-1278:1188;1278:118a-1278:136c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_1278_0fe4(char param_1,char param_2,undefined4 param_3,undefined4 param_4,int param_5,
             int param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint extraout_DX;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined1 *puVar14;
  undefined1 local_3c [8];
  int local_34;
  int local_32;
  undefined1 local_2c [4];
  int local_28;
  int local_26;
  undefined4 local_24;
  undefined1 local_20 [2];
  undefined1 auStack_1e [2];
  int local_1c;
  int local_1a;
  undefined2 local_18;
  uint local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  FUN_1010_0546(&local_24,unaff_SS);
  FUN_1010_0592(param_8);
  uVar8 = (undefined2)((ulong)param_8 >> 0x10);
  iVar6 = (int)param_8;
  local_8 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x82) + 0x10);
  local_18 = GETPARENT(0x1010,local_8);
  local_c = GETWINDOWLONG((uint *)&UINT_1610_1740,0xfff0);
  local_16 = *(uint *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x82) + 0x12);
  local_14 = 0;
  if (param_7 != 0) {
    GETCLIENTRECT((uint *)&UINT_1610_1740,local_2c,unaff_SS);
    FUN_1278_0e66();
    local_6 = 0x10001;
    iVar7 = local_1c + (int)param_4;
    local_10 = CONCAT22(local_1a + param_4._2_2_,iVar7);
    GETWINDOWLONG((uint *)&UINT_1610_1740,0xfff0);
    if ((extraout_DX & 0xc0) == 0xc0) {
      if (local_10._2_2_ < -1) {
        local_10 = 0xffff0000;
      }
      if (local_28 - DAT_1610_00ee < local_10._2_2_) {
        local_10._2_2_ = local_28 - DAT_1610_00ee;
      }
      if (iVar7 < -1) {
        iVar7 = -1;
      }
      local_10 = CONCAT22(local_10._2_2_,iVar7);
      if (local_26 - DAT_1610_00f0 < iVar7) {
        local_10 = CONCAT22(local_10._2_2_,local_26 - DAT_1610_00f0);
      }
    }
    GETWINDOWRECT((uint *)&UINT_1610_1740,&local_34,unaff_SS);
    MAPWINDOWPOINTS((uint *)&UINT_1610_1740,2,&local_34,unaff_SS,local_18);
    local_14 = CONCAT22(local_10._2_2_ - local_34,(int)local_10 - local_32);
  }
  puVar9 = (uint *)&UINT_1610_1740;
  piVar2 = (int *)*(undefined4 *)(iVar6 + 0x82);
  iVar7 = *piVar2;
  iVar1 = ((int *)piVar2)[1];
  piVar3 = (int *)(iVar7 + 8);
  local_6 = CONCAT22(iVar1,(int)local_6);
  if (param_6 != 0) {
    if ((local_16 & 0x4000) != 0) {
      if (*(int *)(iVar7 + 0xe) - *(int *)(iVar7 + 10) < param_3._2_2_) {
        *(int *)(iVar7 + 0xe) = *(int *)(iVar7 + 10) + param_3._2_2_;
      }
      if (*(int *)(iVar7 + 0xc) - *piVar3 < (int)param_3) {
        *(int *)(iVar7 + 0xc) = *piVar3 + (int)param_3;
      }
      if (*(char *)(iVar6 + 0x71) == param_2) {
        if ((param_3._2_2_ < *(int *)(iVar7 + 0xe) - *(int *)(iVar7 + 10)) ||
           ((int)param_3 < *(int *)(iVar7 + 0xc) - *piVar3)) {
          param_2 = '\0';
        }
        else {
          param_2 = '\x01';
        }
      }
    }
    if ((local_16 & 0x200) != 0) {
      puVar9 = (uint *)&UINT_1610_1740;
      iVar7 = ISICONIC((uint *)&UINT_1610_1740,local_8);
      if (iVar7 != 0) {
        local_6 = local_6 & 0xffff0000;
        goto LAB_1278_11fb;
      }
    }
    GETCLIENTRECT((uint *)&UINT_1610_1740,local_3c,unaff_SS);
    uVar4 = FUN_10e0_0960(local_8);
    puVar14 = (undefined1 *)CONCAT22(unaff_SS,local_3c);
    uVar12 = (undefined2)local_c;
    uVar13 = (undefined2)(local_c >> 0x10);
    uVar5 = local_8;
    uVar11 = GETWINDOWLONG(0x10e0,0xffec);
    puVar9 = (uint *)0x10f8;
    uVar5 = FUN_10f8_0d7a(local_20,unaff_SS,auStack_1e,unaff_SS,param_3,uVar11,uVar5,uVar12,uVar13,
                          uVar4,puVar14);
    local_6 = CONCAT22(local_6._2_2_,uVar5);
  }
LAB_1278_11fb:
  if (((param_5 != 0) || (param_7 != 0)) || ((param_6 != 0 && ((int)local_6 != 0)))) {
    DAT_1610_0934 = 1;
    DAT_1610_0936 = local_8;
    iVar7 = (-(uint)(param_1 == '\0') & 8) + 0x14;
    local_6 = CONCAT22(iVar7,(int)local_6);
    if (param_7 == 0) {
      local_6._2_1_ = (undefined1)iVar7;
      local_6 = (ulong)CONCAT12(local_6._2_1_,(int)local_6) | 0x20000;
    }
    if ((param_6 == 0) || ((int)local_6 == 0)) {
      local_6 = local_6 | 0x10000;
    }
    if ((param_5 != 0) && (*(char *)(iVar6 + 0x71) != param_2)) {
      *(char *)(iVar6 + 0x71) = param_2;
      local_6 = local_6 | 0x200000;
    }
    puVar10 = puVar9;
    if (((param_6 != 0) && (_DAT_1610_2d30 == 3)) && ((local_c & 0x90000) != 0)) {
      puVar10 = (uint *)&UINT_1610_1740;
      SETWINDOWLONG(puVar9,(undefined2)local_c,local_c._2_2_ & 0xfff6,0xfff0);
      local_6 = local_6 | 0x200000;
    }
    SETWINDOWPOS(puVar10,local_6._2_2_,(int)_local_20,(int)((ulong)_local_20 >> 0x10),local_10,0);
    if (((param_6 != 0) && (_DAT_1610_2d30 == 3)) && (0x40 < param_3._2_2_)) {
      local_c = local_c & 0xfff6ffff;
      GETWINDOWWORD((uint *)&UINT_1610_1740,0x26);
      if ((local_c & 0x90000) != 0) {
        SETWINDOWLONG((uint *)&UINT_1610_1740,(int)local_c,(int)(local_c >> 0x10),0xfff0);
        SETWINDOWPOS();
      }
    }
    DAT_1610_0934 = 0;
    DAT_1610_0936 = 0;
  }
  if ((param_7 != 0) && (param_5 == 0)) {
    FUN_1278_0ed2(param_4,param_8);
  }
  if (param_6 != 0) {
    if (((int)local_6 != 0) && (param_5 == 0)) {
      FUN_1278_0f66(param_3,param_8);
    }
    FUN_10f0_19a8(param_3);
  }
  if (param_5 != 0) {
    *(char *)(iVar6 + 0x71) = param_2;
  }
  FUN_1230_1588();
  if ((local_14._2_2_ != 0) || ((int)local_14 != 0)) {
    FUN_1168_0758(local_14,*(undefined4 *)(iVar6 + 0x7a));
  }
  FUN_1010_0592(local_24);
  return;
}


