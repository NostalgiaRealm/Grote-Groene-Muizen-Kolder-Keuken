
/* ==== FUN_1008_cd6a @ 1008:cd6a ==== 
 * signature: undefined __cdecl16far FUN_1008_cd6a(void)
 * body: 1008:cd6a-1008:d346
 */

undefined2 __cdecl16far FUN_1008_cd6a(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 *extraout_DX;
  undefined1 *puVar5;
  undefined1 *extraout_DX_00;
  int extraout_DX_01;
  char *pcVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined1 *puVar14;
  undefined1 local_940 [511];
  char acStack_741 [513];
  undefined1 local_540 [256];
  char local_440 [256];
  char local_340 [256];
  undefined1 local_240 [256];
  undefined1 local_140 [256];
  undefined1 local_40 [32];
  int local_20;
  undefined2 local_1e;
  undefined1 *local_1c;
  undefined2 local_1a;
  undefined1 *local_18;
  int local_16;
  int local_14;
  int local_12;
  uint local_10;
  char *local_a;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x14) == '\x01') {
LAB_1008_d341:
    uVar8 = 0;
  }
  else {
    FUN_1010_2256(local_40);
    local_10 = thunk_FUN_1000_0f30(local_40);
    FUN_1010_2256(local_140);
    FUN_1010_2256(local_240);
    FUN_1010_2256(local_340);
    FUN_1010_2256(local_440);
    FUN_1010_2256(local_40);
    local_20 = thunk_FUN_1000_0f30(local_40);
    if ((local_10 & 1) == 0) {
      FUN_1000_0446(local_340);
    }
    if (param_3 == 0 && param_2 == 0) {
      LSTRCPY(0x1000,local_140,unaff_SS,local_540);
      puVar14 = (undefined1 *)0x0;
      puVar5 = extraout_DX;
      local_1e = FUN_1010_3ca8(local_140);
      local_1c = puVar5;
      if (-1 < (int)puVar5) {
        pcVar6 = (char *)FUN_1010_6bd2(local_540);
        if (*pcVar6 == '\\') {
          pcVar6 = pcVar6 + 1;
        }
        puVar14 = puVar5;
        LSTRCPY(0x1010,0x7680,0x1010,pcVar6);
        puVar5 = extraout_DX_00;
      }
      local_1a = FUN_1010_3ca8(local_540);
      local_18 = puVar5;
      if (-1 < (int)puVar5) goto LAB_1008_ceed;
    }
    else {
      puVar14 = local_540;
      iVar3 = FUN_1010_1fca(param_2,param_3,&local_1e);
      if (iVar3 == 0) {
LAB_1008_ceed:
        local_14 = 0;
        if (-1 < (int)local_1c) {
          FUN_1010_4f3c(local_1e,local_1c,puVar14);
          if (param_3 != 0 || param_2 != 0) {
            bVar2 = false;
            while ((iVar3 = FUN_1010_4f5a(acStack_741 + 1), iVar3 != 0 && (!bVar2))) {
              FUN_1010_6c68(acStack_741 + 1);
              pcVar6 = acStack_741;
              do {
                pcVar6 = pcVar6 + 1;
              } while ((*(byte *)(*pcVar6 + 0x1d9) & 8) != 0);
              iVar3 = LSTRCMPI(0x1010,local_240,unaff_SS,pcVar6);
              if (iVar3 == 0) {
                bVar2 = true;
              }
            }
            if (bVar2) {
              FUN_1010_273c(local_1e,local_1c,local_1a,local_18,local_540);
              goto LAB_1008_d341;
            }
          }
          if (local_340[0] != '\0') {
            FUN_1010_4f3c(local_1e,local_1c,puVar14);
            do {
              do {
                iVar3 = FUN_1010_4f5a(acStack_741 + 1);
                if (iVar3 == 0) goto LAB_1008_cfd1;
                local_16 = 1;
                local_12 = 0;
                uVar9 = 0x1088;
                LSTRCPY(0x1010,acStack_741 + 1,unaff_SS,local_940);
                iVar3 = extraout_DX_01;
                if ((local_10 & 1) == 0) {
                  uVar9 = 0x1000;
                  FUN_1000_0446(acStack_741 + 1);
                }
                iVar7 = local_12;
                if (local_14 == 0) {
                  local_a = acStack_741 + 1;
                  if ((local_10 & 2) == 0) {
                    uVar10 = LSTRLEN(uVar9,local_a);
                    iVar3 = (int)((ulong)uVar10 >> 0x10);
                    acStack_741[(int)uVar10] = '\0';
                    uVar9 = 0x1088;
                  }
                  else {
                    uVar9 = 0x1010;
                    FUN_1010_6c68(local_a);
                    local_a = acStack_741;
                    do {
                      local_a = local_a + 1;
                    } while ((*(byte *)(*local_a + 0x1d9) & 8) != 0);
                  }
                  if (((byte)local_10 & 0x60) == 0x40) {
                    iVar7 = LSTRLEN(uVar9,local_a);
                    uVar9 = 0x1088;
                    uVar10 = LSTRLEN(0x1088,local_340);
                    iVar3 = (int)((ulong)uVar10 >> 0x10);
                    iVar7 = iVar7 - (int)uVar10;
                    if (0 < iVar7) {
                      local_a = local_a + iVar7;
                    }
                  }
                  iVar7 = local_12;
                  if (((byte)local_10 & 0x60) == 0x20) {
                    uVar9 = 0x1000;
                    iVar4 = FUN_1000_046a(local_a,unaff_SS,local_340);
                    if (iVar3 != 0 || iVar4 != 0) {
LAB_1008_d0f5:
                      iVar7 = 1;
                    }
                  }
                  else {
                    for (pcVar6 = local_340;
                        ((*local_a != '\0' && (*pcVar6 != '\0')) && (*pcVar6 == *local_a));
                        pcVar6 = pcVar6 + 1) {
                      local_a = local_a + 1;
                    }
                    if (*pcVar6 == '\0') goto LAB_1008_d0f5;
                  }
                  if (iVar7 != 0) {
                    if (((byte)local_10 & 0x18) == 0x10) {
                      if (local_440[0] != '\0') {
                        pcVar6 = local_440;
                        uVar11 = unaff_SS;
                        uVar12 = unaff_SS;
                        uVar13 = local_1a;
                        uVar9 = LSTRLEN(uVar9,pcVar6);
                        FILEWRITE(uVar9,uVar11,pcVar6,uVar12,uVar13);
                      }
                      iVar3 = FUN_1008_ccd8(local_1a,local_18,local_940);
                      if (iVar3 < 0) goto LAB_1008_d1b4;
                    }
                    if ((local_10 & 0x18) != 0) {
                      local_16 = 0;
                    }
                    uVar9 = 0x1008;
                    iVar3 = FUN_1008_ccd8(local_1a,local_18,local_240);
                    if (iVar3 < 0) goto LAB_1008_d1b4;
                    local_14 = 1;
                  }
                }
              } while (local_16 == 0);
              if ((local_440[0] != '\0') && (iVar7 != 0)) {
                pcVar6 = local_440;
                uVar11 = unaff_SS;
                uVar12 = unaff_SS;
                uVar13 = local_1a;
                uVar9 = LSTRLEN(uVar9,pcVar6);
                FILEWRITE(uVar9,uVar11,pcVar6,uVar12,uVar13);
              }
              iVar3 = FUN_1008_ccd8(local_1a,local_18,local_940);
            } while (-1 < iVar3);
LAB_1008_d1b4:
            FUN_1010_273c(local_1e,local_1c,local_1a,local_18,local_540);
            goto LAB_1008_ce61;
          }
LAB_1008_cfd1:
          if (local_14 == 0) {
            FUN_1010_3e3a(local_1a,local_18,0,0,0);
            iVar7 = 1;
            FUN_1010_4f3c(local_1e,local_1c);
            iVar3 = local_20;
            while (iVar4 = FUN_1010_4f5a(acStack_741 + 1), iVar4 != 0) {
              bVar2 = true;
              if ((0 < iVar3) && (iVar7 == iVar3)) {
                iVar4 = FUN_1008_ccd8(local_1a,local_18,local_240);
                if (iVar4 < 0) goto LAB_1008_d1b4;
                local_14 = 1;
                if ((local_340[0] == '\0') && (((byte)local_10 & 0x18) == 8)) {
                  bVar2 = false;
                }
              }
              if ((bVar2) && (iVar4 = FUN_1008_ccd8(local_1a,local_18,acStack_741 + 1), iVar4 < 0))
              goto LAB_1008_d1b4;
              iVar7 = iVar7 + 1;
            }
          }
          FUN_1010_3fb6(local_1e,local_1c);
        }
        if ((local_14 == 0) || ((int)local_1c < 0)) {
          FUN_1008_ccd8(local_1a,local_18,local_240);
        }
        FUN_1010_3fb6(local_1a,local_18);
        if (param_3 == 0 && param_2 == 0) {
          if (-1 < (int)local_1c) {
            FUN_1010_25e2(local_140);
          }
        }
        else {
          FUN_1010_25e2(local_140);
          puVar1 = (uint *)((int)param_1 + 0x20);
          *puVar1 = *puVar1 | param_4;
          FUN_1010_1e46(0x7696,0x1010,0x7694,0x1010);
        }
        goto LAB_1008_d341;
      }
    }
LAB_1008_ce61:
    uVar8 = FUN_1010_276c();
  }
  return uVar8;
}


