
/* ==== PATHNAMEDLG @ 1008:2418 ==== 
 * signature: undefined __stdcall16far PATHNAMEDLG(void)
 * body: 1008:2418-1008:2539
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
PATHNAMEDLG(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uVar6;
  undefined2 uVar7;
  
  if (param_4 == 0x110) {
    FUN_1010_4b0e(param_5,0x1018);
    uVar6 = param_5;
    uVar2 = GETDLGITEM(0x1010,1);
    uVar4 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    SETWINDOWTEXT(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x6c),
                  *(undefined2 *)((int)DAT_1018_0522 + 0x6e),uVar2,uVar6);
    uVar6 = param_5;
    uVar2 = GETDLGITEM(0x1088,2);
    uVar4 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    SETWINDOWTEXT(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x70),
                  *(undefined2 *)((int)DAT_1018_0522 + 0x72),uVar2,uVar6);
    SETWINDOWTEXT(0x1088,DAT_1018_09f8,DAT_1018_09fa,param_5);
    uVar7 = param_5;
    SETDLGITEMTEXT(0x1088,(char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,1000);
    uVar4 = param_5;
    SETDLGITEMTEXT(0x1088,DAT_1018_10bc,DAT_1018_10be,0x3ea);
    uVar2 = param_5;
    SETDLGITEMTEXT(0x1088,DAT_1018_10c2,_DAT_1018_10c4,0x3e9);
    uVar5 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
    uVar6 = param_5;
    SETDLGITEMTEXT(0x1088,*(undefined2 *)((int)DAT_1018_0522 + 0x40),
                   *(undefined2 *)((int)DAT_1018_0522 + 0x42),0x3eb);
    FUN_1010_24e6(param_5,1,uVar6,uVar2,uVar4,uVar7);
  }
  else {
    if ((param_4 != 0x111) || ((param_3 != 1 && (param_3 != 2)))) {
      return 0;
    }
    bVar1 = true;
    if (param_3 == 2) {
      unaff_CS = 0x1008;
      iVar3 = FUN_1008_c6ea(param_5);
      if (iVar3 == 0) {
        bVar1 = false;
      }
    }
    if (bVar1) {
      GETDLGITEMTEXT(unaff_CS,0x100,(char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,1000);
      if ((*DAT_1018_0a7e != '\0') || (param_3 == 2)) {
        ENDDIALOG(0x1088,param_3);
      }
    }
  }
  return 1;
}


