
/* ==== COPYDLG @ 1008:218e ==== 
 * signature: undefined __stdcall16far COPYDLG(void)
 * body: 1008:218e-1008:2416
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined2 __stdcall16far COPYDLG(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int in_stack_0000000a;
  int in_stack_0000000c;
  undefined1 *puVar5;
  undefined1 local_50 [32];
  int local_30;
  int iStack_2e;
  int local_2c;
  int iStack_2a;
  undefined1 local_28 [8];
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  if (in_stack_0000000a == 0xf) {
    local_4 = BEGINPAINT(unaff_CS,local_50,unaff_SS,in_stack_0000000c);
    local_6 = DAT_1018_09f0 - DAT_1018_09f4;
    local_8 = DAT_1018_09f2 - DAT_1018_09f6;
    FUN_1010_5cb4(&local_18);
    uVar4 = FUN_1000_0b58(local_6,0,local_18,local_16);
    local_1c = FUN_1000_0b96(uVar4,local_14,local_12);
    local_20 = DAT_1018_09f4;
    local_1c = local_1c + DAT_1018_09f4;
    local_1e = DAT_1018_09f6;
    local_1a = DAT_1018_09f2;
    _WSPRINTF(0x1000,local_28);
    puVar5 = local_28;
    uVar2 = unaff_SS;
    local_a = LSTRLEN(0x1088,puVar5);
    GETTEXTEXTENTPOINT(0x1088,&local_10,unaff_SS,local_a,uVar2,puVar5);
    SETBKCOLOR(0x1088,0,0x7f);
    SETTEXTCOLOR(0x1088,DAT_1018_0014,DAT_1018_0016);
    EXTTEXTOUT(0x1088,0,0,local_a,local_28,unaff_SS,&local_20,unaff_SS,6,
               ((uint)(local_8 - local_e) >> 1) + DAT_1018_09f6,
               ((uint)(local_6 - local_10) >> 1) + DAT_1018_09f4);
    SETBKCOLOR(0x1088,DAT_1018_0014,DAT_1018_0016);
    SETTEXTCOLOR(0x1088,0,0x7f);
    iStack_2e = local_1e;
    iStack_2a = local_1a;
    local_30 = local_1c + 1;
    local_2c = DAT_1018_09f0;
    EXTTEXTOUT(0x1088,0,0,local_a,local_28,unaff_SS,&local_30,unaff_SS,6,
               ((uint)(local_8 - local_e) >> 1) + DAT_1018_09f6,
               ((uint)(local_6 - local_10) >> 1) + DAT_1018_09f4);
    local_c = GETSTOCKOBJECT(0x1088,4);
    if (DAT_1018_10d2 == 0 && DAT_1018_10d0 == 0) {
      local_20 = local_20 + -1;
      local_1c = local_2c + 1;
      local_1e = local_1e + -1;
      local_1a = local_1a + 1;
      FRAMERECT(0x1088,local_c,&local_20,unaff_SS);
    }
    ENDPAINT(0x1088,local_50,unaff_SS);
  }
  else {
    if (in_stack_0000000a == 0x110) {
      FUN_1010_4b0e(in_stack_0000000c);
      uVar2 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      SETWINDOWTEXT(0x1010,*(undefined2 *)((int)DAT_1018_0522 + 0x74),
                    *(undefined2 *)((int)DAT_1018_0522 + 0x76),in_stack_0000000c);
      uVar2 = GETDLGITEM(0x1088,2);
      uVar3 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      SETWINDOWTEXT(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x70),
                    *(undefined2 *)((int)DAT_1018_0522 + 0x72),uVar2,in_stack_0000000c);
      iVar1 = GETDLGITEM(0x1088,0xef6);
      if (iVar1 != 0) {
        GETWINDOWRECT(0x1088,&local_20,unaff_SS);
        DAT_1018_09f4 = local_20 + 1;
        DAT_1018_09f6 = local_1e + 1;
        SCREENTOCLIENT(0x1088,0x9f4,0x1018);
        DAT_1018_09f0 = local_1c + -1;
        DAT_1018_09f2 = local_1a + -1;
        SCREENTOCLIENT(0x1088,0x9f0,0x1018);
      }
      if ((DAT_1018_10d2 == 0 && DAT_1018_10d0 == 0) && (iVar1 != 0)) {
        SHOWWINDOW(0x1088,0);
      }
      return 1;
    }
    if (((in_stack_0000000a == 0x111) && (DAT_1018_10b2 == in_stack_0000000c)) &&
       (iVar1 = FUN_1008_c6ea(in_stack_0000000c,0x1018), iVar1 != 0)) {
      *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
    }
  }
  return 0;
}


