
/* ==== FUN_12f8_014a @ 12f8:014a ==== 
 * signature: undefined __stdcall16far FUN_12f8_014a(void)
 * body: 12f8:014a-12f8:019c;12f8:019e-12f8:01b8;12f8:01ba-12f8:02b0;12f8:02b2-12f8:0330;12f8:0332-12f8:0352;12f8:0354-12f8:0374;12f8:0376-12f8:03a8;12f8:03aa-12f8:040e;12f8:0410-12f8:05bc;12f8:05be-12f8:0630;12f8:0632-12f8:06f0;12f8:06f2-12f8:070d
 */

undefined4 * __stdcall16far
FUN_12f8_014a(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined2 param_5,
             char param_6,undefined4 param_7,int *param_8,long param_9,undefined4 *param_10)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 unaff_SI;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  uint *unaff_CS;
  int unaff_SS;
  undefined4 uVar12;
  long lVar13;
  undefined2 local_22c;
  undefined1 local_22a [256];
  undefined1 local_12a;
  undefined1 local_129 [255];
  undefined1 local_2a [4];
  undefined4 *local_26;
  uint local_22;
  undefined2 local_20;
  uint local_1e;
  int local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  uint *local_e;
  int iStack_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_9 == 0) {
    return (undefined4 *)0x0;
  }
  uVar9 = (undefined2)((ulong)param_9 >> 0x10);
  iVar7 = (int)param_9;
  local_20 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0x82) + 0x10);
  bVar5 = FUN_12f8_0000(&local_12a,unaff_SS,(int)param_7,(int)((ulong)param_7 >> 0x10));
  local_22 = param_3;
  if (((param_3 & 8) == 0) && ((bVar5 & 4) != 4)) {
    local_1c = DAT_1610_003c;
  }
  else {
    local_1c = DAT_1610_0044;
    param_3 = param_3 & 0xfff7;
  }
  if (param_10 == (undefined4 *)0x0) {
    unaff_CS = (uint *)0x1130;
    local_26 = (undefined4 *)FUN_1130_05c4(0x128,0);
    if (local_26 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *(undefined4 *)*local_26 = *(undefined4 *)(iVar7 + 0x8c);
    *(undefined4 *)(iVar7 + 0x8c) = local_26;
    *(long *)((int)*local_26 + 4) = param_9;
  }
  else {
    local_26 = param_10;
  }
  uVar10 = (undefined2)((ulong)*local_26 >> 0x10);
  iVar8 = (int)*local_26;
  *(undefined4 *)(iVar8 + 8) = *(undefined4 *)param_8;
  *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)((int *)param_8 + 2);
  *(char *)((int)*local_26 + 0x10) = -(param_6 != '\0');
  *(undefined1 *)((int)*local_26 + 0x11) = 0;
  *(undefined2 *)((int)*local_26 + 0x12) = param_5;
  *(undefined2 *)((int)*local_26 + 0x14) = param_4._2_2_;
  *(undefined2 *)((int)*local_26 + 0x16) = (undefined2)param_4;
  *(undefined4 *)((int)*local_26 + 0x18) = 0;
  *(undefined4 *)((int)*local_26 + 0x1c) = 0;
  *(undefined4 *)((int)*local_26 + 0x20) = 0;
  *(undefined4 *)((int)*local_26 + 0x24) = param_2;
  if (unaff_SS == 0 && &local_12a == (undefined1 *)0x0) {
    *(undefined1 *)((int)*local_26 + 0x28) = 0;
  }
  else {
    unaff_CS = (uint *)0x10f8;
    FUN_10f8_0016((int)*local_26 + 0x28,(int)((ulong)*local_26 >> 0x10),&local_12a,unaff_SS);
  }
  *(undefined2 *)((int)*local_26 + 0x124) = 0;
  *(undefined1 *)((int)*local_26 + 0x122) = 0;
  FUN_12f8_15da((undefined4 *)local_26,(int)((ulong)local_26 >> 0x10));
  local_6 = 0x40000000;
  if (param_6 != '\0') {
    local_6 = 0x50000000;
  }
  iVar8 = ((int *)param_8)[3];
  iVar2 = ((int *)param_8)[1];
  iVar3 = ((int *)param_8)[2];
  iVar4 = *param_8;
  local_1a = CONCAT22(iVar8 - iVar2,iVar3 - iVar4);
  if (param_3 == 0) {
    *(undefined4 *)((int)*local_26 + 0x18) = 0;
    local_16._0_2_ = (char *)0xf2;
LAB_12f8_04f0:
    local_16 = (char *)CONCAT22(0x1610,(char *)local_16);
    local_e = (uint *)0xbcc;
    iStack_c = 0x1248;
    local_12._0_2_ = (undefined4 *)&DAT_1610_2aa8;
  }
  else {
    if (param_3 == 1) {
      *(undefined4 *)((int)*local_26 + 0x18) = 1;
      local_6 = CONCAT31(local_6._1_3_,2);
      local_16._0_2_ = (char *)0xf9;
      goto LAB_12f8_04f0;
    }
    if (param_3 == 2) {
      *(undefined4 *)((int)*local_26 + 0x18) = 2;
      local_6 = CONCAT31(local_6._1_3_,4);
      local_16._0_2_ = (char *)0x100;
      goto LAB_12f8_04f0;
    }
    if (param_3 != 0x10) {
      if (((param_3 & 0xfff0) == 0x30) && (DAT_1610_00d2 != 0)) {
        *(undefined4 *)((int)*local_26 + 0x18) = 3;
        local_6._2_2_ = (uint)(local_6 >> 0x10) | 0x20;
        if (((byte)param_3 & 0xf) == 2) {
          uVar10 = 0x202;
          uVar6 = 0x200;
        }
        else {
          uVar10 = 3;
          uVar6 = 0;
        }
        local_6 = CONCAT22(local_6._2_2_ | uVar6,uVar10) | 0x10;
        param_3 = 3;
        local_16 = s_combobox_1608_12da;
        local_e = (uint *)0x19a2;
        iStack_c = 0x1300;
        local_12 = (undefined4 *)0x16102ab8;
        uVar6 = DAT_1610_00d4;
        goto LAB_12f8_0505;
      }
      unaff_CS = (uint *)0x1278;
      local_a = (code *)FUN_1278_0caa(0,0,(int)local_22 >> 4,0x4546,0x4344,3);
      uVar10 = (undefined2)((ulong)local_a >> 0x10);
      if (local_a != (code *)0x0) {
        uVar11 = (undefined2)((ulong)*local_26 >> 0x10);
        iVar8 = (int)*local_26;
        *(undefined2 *)(iVar8 + 0x18) = (code *)local_a;
        *(undefined2 *)(iVar8 + 0x1a) = uVar10;
        *(byte *)((int)*local_26 + 0x123) = (byte)local_22 & 0xf;
        *(undefined1 *)((int)*local_26 + 0x122) = 1;
        local_6 = local_6 | 0xb;
        local_16 = s_button_1610_0107;
        local_e = (uint *)&UINT_1610_17b2;
        iStack_c = 0x1300;
        local_12 = &DAT_1610_2aa8;
        uVar6 = (uint)param_2 & 0xff | 0xfd00;
        local_22c = uVar10;
        (*(code *)local_a)();
        goto LAB_12f8_0505;
      }
      *(undefined4 *)((int)*local_26 + 0x18) = 0;
      local_16._0_2_ = (char *)0x10e;
      goto LAB_12f8_04f0;
    }
    *(undefined4 *)((int)*local_26 + 0x18) = 0x10;
    if (iVar3 - iVar4 < iVar8 - iVar2) {
      pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0x82) + 0x13);
      *pbVar1 = *pbVar1 | 4;
    }
    else {
      local_6 = CONCAT31(local_6._1_3_,1);
      pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(iVar7 + 0x82) + 0x13);
      *pbVar1 = *pbVar1 | 8;
    }
    local_16 = s_scrollbar_1608_12d0;
    local_e = (uint *)&UINT_1610_1770;
    iStack_c = 0x1300;
    local_12._0_2_ = (undefined4 *)0x2abc;
  }
  local_12 = (undefined4 *)CONCAT22(0x1610,(undefined4 *)local_12);
  uVar6 = (uint)param_2 & 0xff;
LAB_12f8_0505:
  local_1e = uVar6;
  if (local_16 != (char *)0x0) {
    local_a = (code *)CONCAT22(((int *)param_8)[1],(code *)*param_8);
    FUN_1010_0546(local_2a,unaff_SS);
    FUN_1010_0592(iVar7,uVar9);
    FUN_1360_058a(&local_a,unaff_SS,(int)&local_a + 2,unaff_SS);
    uVar9 = 0x1010;
    FUN_1010_0592(local_2a._0_2_,local_2a._2_2_);
    if ((local_e == (uint *)&UINT_1610_17b2) && (iStack_c == 0x1300)) {
      FUN_12f8_007c(local_22a,unaff_SS,&local_26,unaff_SS,0,1);
    }
    else {
      uVar9 = 0x1088;
      iVar7 = FUN_1088_0756(*DAT_1610_07f2 & 1,local_12a,local_22a,unaff_SS,local_129,unaff_SS);
      local_22a[iVar7] = 0;
    }
    if (param_1 == 0) {
      param_1 = CREATEWINDOW(uVar9,0,DAT_1610_2d20,uVar6,local_20,local_1a,local_a,(int)local_6,
                             (int)(local_6 >> 0x10),local_22a,unaff_SS,(char *)local_16,
                             (int)((ulong)local_16 >> 0x10),unaff_SI);
    }
    else {
      SETWINDOWTEXT(uVar9,local_22a);
      SETWINDOWWORD((uint *)&UINT_1610_1740,uVar6,0xfff4);
    }
    unaff_CS = (uint *)&UINT_1610_1740;
    local_1e = uVar6;
    uVar12 = SETWINDOWLONG((uint *)&UINT_1610_1740,local_e,iStack_c,0xfffc);
    *(int *)local_12 = (int)uVar12;
    *(undefined2 *)((int)(undefined4 *)local_12 + 2) = (int)((ulong)uVar12 >> 0x10);
    *(int *)((int)*local_26 + 0x124) = param_1;
  }
  if (param_1 != 0) {
    if (param_3 == 0x10) {
      SETSCROLLRANGE(unaff_CS,0,(undefined2)param_4,param_4._2_2_,2);
    }
    else {
      if (param_3 == 3) {
        SENDMESSAGE(unaff_CS,0,0,local_1c,0x30);
        lVar13 = FUN_10b0_082a(*(undefined2 *)((int)*local_26 + 0x14),0x4e55,0x4d45);
        local_6 = CONCAT22((int)((ulong)lVar13 >> 0x10),(undefined2)local_6);
        if (lVar13 != 0) {
          FUN_1300_0c9c();
          uVar9 = (undefined2)((ulong)*local_26 >> 0x10);
          iVar7 = (int)*local_26;
          *(undefined2 *)(iVar7 + 0x24) = (int)lVar13;
          *(undefined2 *)(iVar7 + 0x26) = local_6._2_2_;
        }
        *(undefined2 *)((int)*local_26 + 0x12) = 1;
        *(undefined2 *)((int)*local_26 + 0x14) = 1;
        iVar7 = param_1;
        uVar9 = SENDMESSAGE();
        *(undefined2 *)((int)*local_26 + 0x16) = uVar9;
        unaff_CS = (uint *)&UINT_1610_1740;
        GETCLIENTRECT((uint *)&UINT_1610_1740,&local_e,unaff_SS);
        ((int *)param_8)[2] = *param_8 + local_a._2_2_;
        ((int *)param_8)[3] = (int)((code *)local_a + ((int *)param_8)[1]);
      }
      else {
        iVar7 = 0x30;
        param_1 = local_1c;
      }
      SENDMESSAGE(unaff_CS,0,0,param_1,iVar7);
    }
  }
  return local_26;
}


