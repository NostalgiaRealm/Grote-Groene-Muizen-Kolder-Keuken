
/* ==== LANGUAGEDLG @ 1008:2696 ==== 
 * signature: undefined __stdcall16far LANGUAGEDLG(void)
 * body: 1008:2696-1008:2937
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
LANGUAGEDLG(undefined2 param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_164 [256];
  undefined1 local_64 [80];
  undefined1 local_14 [8];
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  local_c = 0x40;
  local_a = 0x62;
  local_8 = 0x8c;
  if (param_4 == 0x110) {
    FUN_1010_4b0e(param_5,0x1018);
    SETWINDOWTEXT(0x1010,DAT_1018_09f8,DAT_1018_09fa,param_5);
    SETDLGITEMTEXT(0x1088,DAT_1018_10c2,_DAT_1018_10c4,0x3e9);
    if (DAT_1018_0520 < 3) {
      uVar2 = GETDLGITEM(0x1088,0x3ed);
      local_6 = 0;
      ENABLEWINDOW(0x1088,0);
      uVar4 = 0x1088;
      SHOWWINDOW(0x1088,0);
      local_4 = 0;
      for (iVar3 = 0; iVar3 < DAT_1018_05ae; iVar3 = iVar3 + 1) {
        SENDDLGITEMMESSAGE(uVar4,DAT_1018_00f4,DAT_1018_00f6,0,0x401,0x3ec);
        LSTRCPY(0x1088,DAT_1018_00f4,DAT_1018_00f6,local_164);
        thunk_FUN_1008_c128();
        iVar1 = LSTRCMPI(0x1008,(undefined2)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,DAT_1018_00f4);
        if (iVar1 == 0) {
          SENDDLGITEMMESSAGE(0x1088,0,0,iVar3,0x407,0x3ec);
          local_6 = 1;
          DAT_1018_0544 = iVar3;
          LSTRCPY(0x1088,local_164,unaff_SS,
                  CONCAT11((char)((uint)DAT_1018_0476 >> 8) + '\x01',(char)DAT_1018_0476));
        }
        uVar4 = 0x1008;
        thunk_FUN_1008_c128();
      }
      uVar5 = uVar4;
      if (((local_6 != 0) && (DAT_1018_0520 != 1)) && ((DAT_1018_045a & 0x10) == 0)) {
        uVar5 = 0x1088;
        ENDDIALOG(uVar4,1);
      }
    }
    else {
      uVar2 = GETDLGITEM(0x1088,0x3ec);
      ENABLEWINDOW(0x1088,0);
      SHOWWINDOW(0x1088,0);
      SENDDLGITEMMESSAGE(0x1088,&local_c,unaff_SS,3,0x413,0x3ed);
      local_4 = 0;
      for (iVar3 = 0; uVar5 = 0x1088, iVar3 < DAT_1018_047a; iVar3 = iVar3 + 1) {
        _WSPRINTF(0x1088,local_64);
        SENDDLGITEMMESSAGE(0x1088,local_64,unaff_SS,0,0x401,0x3ed);
      }
    }
    uVar4 = param_5;
    GETWINDOWRECT(uVar5,local_14,unaff_SS);
    FUN_1010_24e6(param_5,0,uVar4,uVar2);
LAB_1008_288b:
    uVar2 = 1;
  }
  else {
    if (param_4 == 0x111) {
      if (((param_3 == 0x3ec) || (param_3 == 0x3ed)) && (param_2 == 2)) {
        param_3 = 1;
      }
      if ((param_3 == 1) || (param_3 == 2)) {
        if (DAT_1018_0520 < 3) {
          DAT_1018_0544 = SENDDLGITEMMESSAGE(unaff_CS,0,0,0,0x409,0x3ec);
          if (DAT_1018_0544 != -1) {
            SENDDLGITEMMESSAGE(0x1088,CONCAT11((char)((uint)DAT_1018_0476 >> 8) + '\x01',
                                               (char)DAT_1018_0476),DAT_1018_0478,DAT_1018_0544,
                               0x40a,0x3ec);
          }
        }
        else {
          DAT_1018_0544 =
               SENDDLGITEMMESSAGE(unaff_CS,DAT_1018_08dc,_DAT_1018_08de,0x3c00,0x412,0x3ed);
        }
        if ((DAT_1018_0544 != -1) || (param_3 == 2)) {
          ENDDIALOG(0x1088,param_3);
        }
        goto LAB_1008_288b;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


