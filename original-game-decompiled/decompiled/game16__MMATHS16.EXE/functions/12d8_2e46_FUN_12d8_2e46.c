
/* ==== FUN_12d8_2e46 @ 12d8:2e46 ==== 
 * signature: undefined __stdcall16far FUN_12d8_2e46(void)
 * body: 12d8:2e46-12d8:2eb8;12d8:2eba-12d8:2ef2;12d8:2ef4-12d8:2f02;12d8:2f04-12d8:31c6;12d8:31c8-12d8:31cf
 */

/* WARNING: Removing unreachable block (ram,0x12d82e5a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_12d8_2e46(undefined2 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  uint uVar9;
  undefined2 uVar10;
  uint uVar11;
  undefined1 local_268 [252];
  undefined1 local_16c [4];
  undefined1 local_168 [128];
  undefined1 local_e8 [128];
  undefined4 local_68;
  undefined4 local_64;
  undefined2 local_60;
  uint local_5e;
  int local_5c;
  ulong local_5a;
  undefined2 local_56;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined1 local_20 [14];
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uVar10 = 0;
  lVar4 = GETFREESPACE();
  if (lVar4 < 3700000) {
    LOADSTRING((uint *)&UINT_1610_1740,0x80,local_e8,unaff_SS,0x880);
    LOADSTRING((uint *)&UINT_1610_1740,0x80,local_168,unaff_SS,0xf);
    FUN_1008_1c36(local_268);
    MESSAGEBOX(0x1008,0,local_e8,unaff_SS,local_268,unaff_SS);
  }
  else {
    iVar2 = FUN_12d8_09c8(uVar10);
    if (iVar2 == 0) {
      FUN_1070_0000(1,0,0x10011);
      FUN_12e8_03d8(&local_12,unaff_SS);
      if ((*(byte *)0x754c & 8) == 0) {
        if ((*(byte *)0x7548 & 2) == 0) {
          uStack_4 = 0x8280;
        }
        else {
          uStack_4 = 0x8200;
        }
      }
      else {
        uStack_4 = 0x2c8;
      }
      local_6 = 0;
      DAT_1610_2d14 =
           CREATEWINDOW(0x12e8,0,DAT_1610_2d20,0,0,local_c - local_10,local_e - local_12,local_10,
                        local_12,0,uStack_4,param_2,0x4ff2,0x1608,uVar10);
      if (DAT_1610_2d14 != 0) {
        uVar11 = DAT_1610_2d14;
        GETCLIENTRECT();
        uVar9 = 0x2f5d;
        DAT_1610_2d1a = GETMENU((uint *)&UINT_1610_1740,DAT_1610_2d14,uVar11);
        if (DAT_1610_2d1a == 0) {
          DAT_1610_2d1a = CREATEMENU((uint *)&UINT_1610_1740);
          uVar9 = DAT_1610_2d14;
          SETMENU((uint *)&UINT_1610_1740,DAT_1610_2d1a);
        }
        if ((_DAT_1610_0dc8 & 1) == 0) {
          uVar8 = 0x500c;
          uVar7 = 0x1610;
          uVar6 = 0xda2;
          uVar10 = 0x4600;
          puVar5 = (undefined2 *)0x0;
        }
        else {
          uVar8 = 0x5002;
          uVar6 = 0;
          uVar7 = 0;
          uVar10 = 0x4630;
          local_a = 0;
          local_8 = 0;
          puVar5 = (undefined2 *)CONCAT22(unaff_SS,&local_a);
        }
        DAT_1610_2d16 =
             CREATEWINDOW((uint *)&UINT_1610_1740,puVar5,DAT_1610_2d20,(ulong)DAT_1610_2d14 << 0x10,
                          local_c,local_e,local_10,local_12,0,uVar10,uVar6,uVar7,uVar8,
                          CONCAT22(uVar9,0x1608));
        if (DAT_1610_2d16 != 0) {
          SHOWWINDOW((uint *)&UINT_1610_1740,5);
          FUN_12d8_2bea();
          puVar3 = &local_68;
          for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
            puVar1 = puVar3;
            puVar3 = puVar3 + 1;
            *puVar1 = 0;
          }
          FUN_1258_108a(local_16c,unaff_SS);
          iVar2 = GETPRIVATEPROFILEINT(0x1258,local_16c,unaff_SS,1,0x501c,0x1608,0xda3);
          if (iVar2 != 0) {
            _DAT_1610_0dc8 = _DAT_1610_0dc8 | 8;
          }
          iVar2 = GETPRIVATEPROFILEINT
                            ((uint *)&UINT_1610_1740,local_16c,unaff_SS,0,0xdaa,0x1610,0xdb1);
          if (iVar2 != 0) {
            _DAT_1610_0dc8 = _DAT_1610_0dc8 | 4;
          }
          DAT_1610_0d98 =
               GETPRIVATEPROFILEINT
                         ((uint *)&UINT_1610_1740,local_16c,unaff_SS,0,0x5025,0x1608,0x5037);
          local_68 = 0x1020048;
          local_64 = 0;
          local_60 = DAT_1610_2d20;
          local_5e = DAT_1610_2d14;
          local_5c = DAT_1610_2d16;
          local_5a = _DAT_1610_0dc8;
          local_56 = DAT_1610_2d12;
          local_54 = DAT_1610_0d9a;
          local_50 = DAT_1610_0d9e;
          local_4c = (undefined4 *)&DAT_1610_2b6c;
          local_4a = 0x12d8;
          local_48 = 0x278;
          local_46 = 0x1260;
          local_44 = 0x1198;
          local_42 = 0x1608;
          local_40 = _DAT_1610_2b94;
          local_3c = 0;
          local_38 = 0x8dfc;
          local_36 = 0x1608;
          local_34 = 0x5040;
          local_32 = 0x1608;
          local_30 = 0x5050;
          local_2e = 0x1608;
          local_2c = 0x505f;
          local_2a = 0x1608;
          local_28 = 0x5071;
          local_26 = 0x1608;
          local_24 = 0xdb8;
          local_22 = 0x1610;
          FUN_1298_1d44(&local_68,unaff_SS);
          FUN_1298_0be0(0xc200,0xc220,0x800,0,0x800,0);
          uVar10 = DAT_1610_2d20;
          LOADSTRING(0x1298,0xe,local_20,unaff_SS,0x881);
          FUN_1248_0000(local_20,unaff_SS,0x97da,0x1608);
          FUN_1130_0d2a(uVar10);
          FUN_1070_0000(0x1000,0,0xf,1);
          FUN_12a8_04ae(0x428,0x1020);
          FUN_12d8_0fec();
          uVar10 = FUN_12d8_27dc();
          uVar6 = 0x1608;
          DAT_1610_2d96 = GETPRIVATEPROFILEINT(0x12a8,local_16c,unaff_SS,1,0xdbf,0x1610,0x507d);
          FUN_12d8_3220(param_1);
          UPDATEWINDOW((uint *)&UINT_1610_1740,DAT_1610_2d14,uVar6);
          DAT_1610_2dba = SETCLIPBOARDVIEWER((uint *)&UINT_1610_1740,DAT_1610_2d14);
          FUN_1290_05fc();
          return uVar10;
        }
      }
    }
  }
  return 0;
}


