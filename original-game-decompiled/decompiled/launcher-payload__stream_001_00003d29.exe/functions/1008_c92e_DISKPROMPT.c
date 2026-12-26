
/* ==== DISKPROMPT @ 1008:c92e ==== 
 * signature: undefined __stdcall16far DISKPROMPT(void)
 * body: 1008:c92e-1008:ccd6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far DISKPROMPT(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  undefined2 extraout_DX;
  int iVar12;
  undefined2 uVar13;
  undefined2 unaff_CS;
  undefined2 uVar14;
  int unaff_SS;
  bool bVar15;
  undefined4 uVar16;
  undefined1 local_318 [257];
  undefined1 auStack_217 [263];
  undefined1 local_110 [260];
  int local_c;
  undefined2 local_a;
  
  local_c = 0;
  uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
  if (*(int *)((int)_DAT_1018_052a + 0x14) == -1) {
LAB_1008_c98b:
    if ((DAT_1018_0a96 < 0) || ((DAT_1018_0a96 < 1 && (DAT_1018_0a94 == 0)))) {
      uVar8 = 1;
    }
    else {
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      uVar8 = *(uint *)((int)_DAT_1018_052a + 4);
      unaff_CS = 0x1000;
      iVar7 = FUN_1000_0abe(uVar8 + DAT_1018_050a,
                            *(int *)((int)_DAT_1018_052a + 6) + DAT_1018_050c +
                            (uint)CARRY2(uVar8,DAT_1018_050a),DAT_1018_0a94,DAT_1018_0a96);
      uVar8 = iVar7 + 1;
    }
    iVar7 = (int)uVar8 >> 0xf;
    iVar9 = iVar7;
    _WSPRINTF(unaff_CS,local_110);
    FUN_1010_1e46(0x7456,0x1010,local_110);
    uVar13 = *(undefined2 *)((int)_DAT_1018_052a + 2);
    GETMODULEFILENAME(0x1010,0x100,(char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_);
    uVar14 = extraout_DX;
    iVar9 = FUN_1010_6bd2((char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,0x5c,uVar13,iVar9);
    LSTRCPY(0x1010,iVar9 + 1,uVar14,auStack_217 + 3);
    iVar9 = LSTRLEN(0x1088,auStack_217 + 3);
    uVar16 = FUN_1000_0b58(uVar8 - 1,iVar7 - (uint)(uVar8 == 0),DAT_1018_0a94,DAT_1018_0a96);
    uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
    iVar12 = (int)_DAT_1018_052a;
    *(undefined2 *)(iVar12 + 8) = (int)uVar16;
    *(undefined2 *)(iVar12 + 10) = (int)((ulong)uVar16 >> 0x10);
    if ((iVar7 < 0) || ((iVar7 < 1 && (uVar8 < 2)))) {
      iVar7 = unaff_SS;
      LSTRCPY(0x1000,0x72f8,0x1010,auStack_217 + iVar9);
    }
    else {
      _WSPRINTF(0x1000,auStack_217 + iVar9,unaff_SS,0x7674,0x1010,uVar8,iVar7);
      iVar9 = DAT_1018_050c;
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      iVar12 = (int)_DAT_1018_052a;
      puVar1 = (uint *)(iVar12 + 8);
      bVar15 = *puVar1 < DAT_1018_050a;
      *puVar1 = *puVar1 - DAT_1018_050a;
      piVar2 = (int *)(iVar12 + 10);
      *piVar2 = (*piVar2 - iVar9) - (uint)bVar15;
    }
    do {
      uVar13 = 0x1010;
      FUN_1010_1dba(0x767a,0x1010,(char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,iVar7);
      if (*DAT_1018_0a7e != '\0') {
        uVar13 = 0x1010;
        cVar6 = FUN_1010_6b9a((char *)DAT_1018_0a7e,(int)((ulong)DAT_1018_0a7e >> 0x10));
        if (cVar6 != '\\') {
          uVar13 = 0x1088;
          LSTRCAT(0x1010,0x704e,0x1010,(char *)DAT_1018_0a7e);
        }
      }
      LSTRCPY(uVar13,(char *)DAT_1018_0a7e,DAT_1018_0a7e._2_2_,local_110);
      LSTRCAT(0x1088,auStack_217 + 3,unaff_SS,local_110);
      uVar14 = 0x1088;
      uVar13 = _LOPEN(0x1088,0,local_110);
      *(undefined2 *)((int)_DAT_1018_052a + 0x14) = uVar13;
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      if (*(int *)((int)_DAT_1018_052a + 0x14) == -1) {
        if (*(int *)((int)_DAT_1018_052a + 0x20) == 0) {
          if ((DAT_1018_04b8 != 0) && (local_c == 0)) {
            uVar13 = DAT_1018_10b2;
            GETDLGITEMTEXT(0x1088,0x104,local_318,unaff_SS,0xef5);
            uVar14 = 0x1008;
            FUN_1008_c34a(uVar13);
            DAT_1018_04b8 = 1;
            local_c = 1;
          }
          if ((*(byte *)((int)_DAT_1018_052a + 0x23) & 8) != 0) {
            MESSAGEBEEP(uVar14,0);
          }
          uVar5 = DAT_1018_0aa8._2_2_;
          uVar4 = DAT_1018_0a08;
          uVar3 = DAT_1018_0a06;
          uVar13 = DAT_1018_09ae;
          DAT_1018_0a06 = DAT_1018_09a8;
          DAT_1018_0a08 = DAT_1018_09aa;
          local_a = (undefined2)DAT_1018_0aa8;
          DAT_1018_0aa8._2_2_ = 0;
          DAT_1018_0aa8._0_2_ = 0;
          DAT_1018_09ae = 0;
          uVar14 = 0x1008;
          iVar9 = FUN_1008_741c(0);
          DAT_1018_0aa8._0_2_ = local_a;
          if (((-1 < iVar9) && (iVar9 < 0x400)) &&
             (uVar8 = iVar9 * 4 + 1, puVar10 = (uint *)(uVar8 + DAT_1018_09b4),
             iVar12 = (uint)CARRY2(uVar8,DAT_1018_09b4) * 0x100 + DAT_1018_09b6, uVar8 = *puVar10,
             uVar11 = uVar8 + 4, *(char *)(uVar11 + DAT_1018_09b4) == '\x03')) {
            iVar9 = 0x400;
          }
          DAT_1018_09ae = uVar13;
          DAT_1018_0a06 = uVar3;
          DAT_1018_0a08 = uVar4;
          DAT_1018_0aa8._2_2_ = uVar5;
          if ((iVar9 != 0x400) && (-1 < iVar9)) goto LAB_1008_cc41;
        }
        *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 1;
        goto LAB_1008_c96d;
      }
LAB_1008_cc41:
    } while (*(int *)((int)_DAT_1018_052a + 0x14) == -1);
    if (local_c != 0) {
      if (DAT_1018_09e8 == 0 && DAT_1018_09e6 == 0) {
        uVar13 = DAT_1018_09d8;
        DAT_1018_10b2 = CREATEDIALOG(uVar14,0x218e,0x1008,DAT_1018_044c,0x602,0);
        FUN_1010_24e6(DAT_1018_10b2,2,uVar13);
        SETDLGITEMTEXT(0x1010,local_318,unaff_SS,0xef5);
        SHOWWINDOW(0x1088,5);
        ENABLEWINDOW(0x1088,0);
      }
      else {
        FUN_1010_5b96(0,0);
      }
    }
    UPDATESCREEN(0);
    uVar13 = 0;
  }
  else {
    if ((param_3 == 0 && param_2 == 0) || (DAT_1018_0a96 != 0 || DAT_1018_0a94 != 0)) {
      if ((DAT_1018_0a96 != 0 || DAT_1018_0a94 != 0) && (param_1 != 0)) {
        unaff_CS = 0x1088;
        _LCLOSE();
        goto LAB_1008_c98b;
      }
    }
    else {
      *(undefined2 *)((int)_DAT_1018_052a + 0x16) = 2;
      uVar13 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      *(undefined1 *)((int)_DAT_1018_052a + 0x18) = *(undefined1 *)((int)_DAT_1018_052a + 0x16);
    }
LAB_1008_c96d:
    uVar13 = 1;
  }
  return uVar13;
}


