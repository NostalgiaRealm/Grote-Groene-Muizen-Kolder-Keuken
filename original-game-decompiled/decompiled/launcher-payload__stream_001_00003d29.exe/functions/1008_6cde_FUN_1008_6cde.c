
/* ==== FUN_1008_6cde @ 1008:6cde ==== 
 * signature: undefined __cdecl16far FUN_1008_6cde(void)
 * body: 1008:6cde-1008:7096
 */

void __cdecl16far FUN_1008_6cde(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int extraout_DX;
  int extraout_DX_00;
  int iVar4;
  uint *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  code *pcVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined1 local_36c [512];
  undefined1 local_16c [256];
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_14;
  int local_10;
  undefined2 local_e;
  undefined4 local_c;
  uint local_8;
  uint local_6;
  uint local_4;
  
  for (iVar8 = 0; iVar8 < DAT_1018_0a40; iVar8 = iVar8 + 1) {
    uVar9 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    LSTRCPY(unaff_CS,*(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462),
            *(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462 + 2),local_16c);
    FUN_1010_24b8(local_16c);
    FUN_1010_3fea(local_16c);
    FUN_1000_06ec(0x1010,local_16c);
    uVar9 = 0x1008;
    UPDATESCREEN(0);
    if (DAT_1018_04f6 != '\0') {
      uVar10 = (undefined2)((ulong)DAT_1018_0522 >> 0x10);
      uVar11 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
      uVar9 = 0x1010;
      FUN_1010_44a0(0,*(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462),
                    *(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462 + 2),
                    *(undefined2 *)((int)DAT_1018_0522 + 0x48),
                    *(undefined2 *)((int)DAT_1018_0522 + 0x4a),2);
    }
    iVar4 = iVar8 * 4;
    iVar2 = *(int *)(iVar4 + (int)DAT_1018_0462);
    uVar3 = ((int *)(iVar4 + (int)DAT_1018_0462))[1];
    local_4 = uVar3;
    iVar1 = LSTRLEN(uVar9,iVar2);
    uVar7 = iVar2 + iVar1 + -3;
    if (uVar7 < *(uint *)(iVar4 + (int)DAT_1018_0462)) {
      puVar5 = (uint *)(iVar8 * 4 + (int)DAT_1018_0462);
      uVar7 = *puVar5;
      local_4 = puVar5[1];
    }
    uVar14 = local_4;
    iVar2 = LSTRCMPI(0x1088,0x72f8,0x1010,uVar7);
    if (iVar2 == 0) {
      uVar9 = 0x1088;
      uVar3 = Ordinal_20(0x1088,1,local_16c);
      if (uVar3 < 0x21) {
        local_e = 1;
      }
      else {
        local_e = 0;
        uVar9 = 0x1008;
        FUN_1008_c238(uVar3);
      }
    }
    else {
      local_e = 1;
      puVar6 = (undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462);
      uVar9 = 0x1010;
      iVar2 = FUN_1010_57a8(*puVar6,puVar6[1],uVar14,uVar3);
      if ((iVar2 == 0) || (DAT_1018_0456 != 0)) {
        if (iVar2 == 0) {
          uVar10 = 0x1010;
          uVar9 = 0x1088;
          uVar3 = LOADLIBRARY(0x1010,0x7310);
          local_4 = uVar3;
          if (0x1f < uVar3) {
            pcVar12 = (code *)GETPROCADDRESS(0x1088,0x731a,0x1010);
            local_14 = pcVar12;
            if (pcVar12 != (code *)0x0) {
              iVar2 = (*(code *)pcVar12)(0x1088,0,0,uVar3,uVar10);
              if (iVar2 == 0) {
                uVar11 = 0x1010;
                local_6 = LOADLIBRARY(0x1088,0x7328);
                uVar10 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
                uVar9 = *(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462 + 2);
                uVar3 = LOADLIBRARY(0x1088,*(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462));
                local_8 = uVar3;
                if (0x1f < uVar3) {
                  pcVar12 = (code *)GETPROCADDRESS(0x1088,0x7332,0x1010);
                  local_c = pcVar12;
                  if (pcVar12 != (code *)0x0) {
                    iVar2 = (*(code *)pcVar12)(0x1088,uVar3,uVar9,uVar11);
                    if (iVar2 == 0) {
                      local_e = 0;
                    }
                  }
                  FREELIBRARY(0x1088,local_8);
                }
                if (0x1f < local_6) {
                  FREELIBRARY(0x1088,local_6);
                }
              }
            }
            uVar3 = local_4;
            pcVar12 = (code *)GETPROCADDRESS(0x1088,0x7344,0x1010);
            local_c = pcVar12;
            if (pcVar12 != (code *)0x0) {
              (*(code *)pcVar12)(0x1088,uVar3);
            }
            uVar9 = 0x1088;
            FREELIBRARY(0x1088,local_4);
          }
        }
        else {
          FUN_1000_05fe(&local_6c);
          local_6c = 0x48;
          local_6a = 0;
          _WSPRINTF(0x1000,local_36c);
          uVar9 = 0x1010;
          iVar2 = extraout_DX;
          iVar4 = _WOWCALLPROC32(DAT_1018_0970,DAT_1018_0972,0x3cf,0,10,0,0,0,local_36c);
          iVar1 = iVar8;
          if (iVar2 != 0 || iVar4 != 0) {
            do {
              local_10 = iVar1;
              UPDATESCREEN(0);
              uVar9 = 0x1010;
              iVar2 = extraout_DX_00;
              iVar1 = _WOWCALLPROC32(DAT_1018_0974,DAT_1018_0976,1,0,2,0,local_24,local_22,&local_6)
              ;
              if (iVar2 == 0 && iVar1 == 0) {
                local_6 = 1;
                local_4 = 0;
              }
            } while ((local_6 == 0x103) && (iVar1 = local_10, local_4 == 0));
            if (local_4 == 0 && local_6 == 0) {
              local_e = 0;
            }
          }
        }
      }
    }
    if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) && (DAT_1018_04fe == 0)) {
      _WSPRINTF(uVar9,local_36c);
      puVar13 = local_36c;
      uVar9 = unaff_SS;
      uVar10 = unaff_SS;
      iVar2 = DAT_1018_0010;
      uVar11 = LSTRLEN(0x1088,puVar13);
      FILEWRITE(uVar11,uVar9,puVar13,uVar10,iVar2);
    }
    uVar9 = (undefined2)((ulong)DAT_1018_0462 >> 0x10);
    unaff_CS = 0x1000;
    FUN_1000_0e2c(*(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462),
                  *(undefined2 *)(iVar8 * 4 + (int)DAT_1018_0462 + 2));
  }
  DAT_1018_0a40 = 0;
  return;
}


