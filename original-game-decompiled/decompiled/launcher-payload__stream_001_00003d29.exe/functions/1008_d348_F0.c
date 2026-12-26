
/* ==== F0 @ 1008:d348 ==== 
 * signature: undefined __stdcall16far F0(void)
 * body: 1008:d348-1008:d826
 */

undefined2 __stdcall16far F0(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint in_DX;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined2 uVar11;
  char local_6a0 [1024];
  char local_2a0 [512];
  undefined1 local_a0 [64];
  undefined1 local_60 [64];
  undefined1 local_20 [4];
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  int local_a;
  
  uVar11 = 0x1018;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(char *)(iVar5 + 0x14) == '\x01') {
    return 0;
  }
  if ((DAT_1018_0456 != 0) && (DAT_1018_09ee == 0)) {
    pcVar7 = local_6a0;
    uVar2 = _WOWCALLPROC32(DAT_1018_097c,DAT_1018_097e,9,0,5,0,DAT_1018_01a0,DAT_1018_01a2,0x769e,
                           0x1010,0,0,3,0,&local_10);
    in_DX = in_DX | uVar2;
    if (in_DX != 0) {
      return 0;
    }
    local_1c = 0x400;
    local_1a = 0;
    iVar4 = _WOWCALLPROC32(DAT_1018_0984,DAT_1018_0986,0x1f,0,6,0,local_10,local_e,0x76dc,0x1010,0,0
                           ,local_20);
    if (in_DX == 0 && iVar4 == 0) {
      local_c = 0;
      pcVar8 = pcVar7;
      uVar11 = 0x1010;
      while (*pcVar7 != '\0') {
        pcVar6 = pcVar7;
        uVar10 = uVar11;
        if (*pcVar7 == ';') {
          *pcVar7 = '\0';
          uVar10 = 0x1088;
          iVar4 = LSTRCMPI(uVar11,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),pcVar8
                          );
          if (iVar4 == 0) {
            local_c = 1;
          }
          pcVar6 = pcVar7 + 1;
          *pcVar7 = ';';
          pcVar8 = pcVar6;
        }
        uVar11 = uVar10;
        pcVar7 = pcVar6 + 1;
      }
      iVar3 = LSTRCMPI(uVar11,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),pcVar8);
      iVar4 = local_c;
      if (iVar3 == 0) {
        iVar4 = 1;
      }
      if (iVar4 == 0) {
        LSTRCAT(0x1088,0x76e2,0x1010,local_6a0);
        LSTRCAT(0x1088,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),local_6a0);
        LSTRLEN(0x1088,local_6a0);
        _WOWCALLPROC32(DAT_1018_0980,DAT_1018_0982,0x12,0,6,0,local_10,local_e,0x76dc,0x1010,0,0,
                       DAT_1018_01b0,DAT_1018_01b2,local_6a0);
        FUN_1010_1dba(0x7696,0x1010,local_6a0);
        if (local_6a0[0] != 'S') {
          FUN_1010_1e46(0x7696,0x1010,0x76e4,0x1010);
        }
      }
    }
    _WOWCALLPROC32(DAT_1018_0988,DAT_1018_098a,0,0,1,0,local_10,local_e);
    return 0;
  }
  iVar4 = FUN_1010_1fca(0x76e6,0x1010,&local_18);
  if (iVar4 == 0) {
    bVar1 = false;
    local_a = 0;
    if (local_16 < 0) {
LAB_1008_d779:
      if ((local_a != 0) || (bVar1)) {
LAB_1008_d7be:
        FUN_1010_3fb6(local_14,local_12);
        if (bVar1) {
          FUN_1010_3818(local_60);
        }
        else {
          FUN_1010_25e2(local_a0);
          *(byte *)(iVar5 + 0x20) = *(byte *)(iVar5 + 0x20) | 1;
          FUN_1010_1e46(0x7696,0x1010,0x7694,0x1010);
        }
        return 0;
      }
      _WSPRINTF(0x1010,local_2a0);
      iVar4 = FUN_1008_ccd8(local_14,local_12,local_2a0);
      if (-1 < iVar4) goto LAB_1008_d7be;
    }
    else {
      FUN_1010_4f3c(local_18,local_16,uVar11);
      do {
        iVar4 = FUN_1010_4f5a(local_2a0);
        if (iVar4 == 0) {
          FUN_1010_3fb6(local_18,local_16);
          goto LAB_1008_d779;
        }
        FUN_1008_cd3a(local_2a0);
        for (pcVar7 = local_2a0; ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0 || (*pcVar7 == '@'));
            pcVar7 = pcVar7 + 1) {
        }
        iVar4 = FUN_1000_03ca(pcVar7);
        if ((iVar4 == 0) && (((*(byte *)(pcVar7[4] + 0x1d9) & 8) != 0 || (pcVar7[4] == '=')))) {
          pcVar7 = pcVar7 + 5;
          while ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0) {
            pcVar7 = pcVar7 + 1;
          }
          iVar4 = FUN_1010_21c0(pcVar7,unaff_SS,*(undefined2 *)(iVar5 + 0x18),
                                *(undefined2 *)(iVar5 + 0x1a));
          if (iVar4 == 0) {
            bVar1 = true;
          }
          else {
            LSTRCAT(0x1010,0x76e2,0x1010,local_2a0);
            LSTRCAT(0x1088,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),local_2a0);
            local_a = 1;
          }
        }
        iVar4 = FUN_1000_03ca(pcVar7,unaff_SS,0x76fa,0x1010,4);
        if (iVar4 == 0) {
          pcVar7 = pcVar7 + 4;
          while ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0) {
            pcVar7 = pcVar7 + 1;
          }
          iVar4 = FUN_1000_03ca(pcVar7,unaff_SS,0x76f4,0x1010,4);
          if (iVar4 == 0) {
            pcVar7 = pcVar7 + 4;
            while ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0) {
              pcVar7 = pcVar7 + 1;
            }
            if (*pcVar7 == '=') {
              do {
                pcVar7 = pcVar7 + 1;
              } while ((*(byte *)(*pcVar7 + 0x1d9) & 8) != 0);
              iVar4 = FUN_1010_21c0(pcVar7,unaff_SS,*(undefined2 *)(iVar5 + 0x18),
                                    *(undefined2 *)(iVar5 + 0x1a));
              if (iVar4 == 0) {
                bVar1 = true;
              }
              else {
                LSTRCAT(0x1010,0x76e2,0x1010,local_2a0);
                LSTRCAT(0x1088,*(undefined2 *)(iVar5 + 0x18),*(undefined2 *)(iVar5 + 0x1a),local_2a0
                       );
                local_a = 1;
              }
            }
          }
        }
        iVar4 = FUN_1008_ccd8(local_14,local_12,local_2a0);
      } while (-1 < iVar4);
    }
    FUN_1010_273c(local_18,local_16,local_14,local_12,local_60);
  }
  uVar9 = FUN_1010_276c(0x76e6,0x1010,0);
  return uVar9;
}


