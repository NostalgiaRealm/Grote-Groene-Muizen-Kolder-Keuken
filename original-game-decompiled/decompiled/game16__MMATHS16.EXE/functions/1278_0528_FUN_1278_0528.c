
/* ==== FUN_1278_0528 @ 1278:0528 ==== 
 * signature: undefined __stdcall16far FUN_1278_0528(void)
 * body: 1278:0528-1278:0592;1278:0594-1278:06b2;1278:06b4-1278:070a;1278:070c-1278:07cc;1278:07ce-1278:07f0;1278:07f2-1278:0856;1278:0858-1278:0a04;1278:0a06-1278:0b4e;1278:0b50-1278:0b6c
 */

undefined2 __stdcall16far
FUN_1278_0528(int param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  byte bVar9;
  undefined4 *puVar8;
  uint extraout_DX;
  uint uVar10;
  int iVar11;
  undefined2 extraout_DX_00;
  int *piVar12;
  char *pcVar13;
  char *pcVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  uint *puVar17;
  uint *puVar18;
  undefined2 unaff_SS;
  long lVar19;
  undefined4 uVar20;
  undefined2 uVar21;
  undefined1 local_190 [4];
  undefined1 local_18c [4];
  undefined1 local_188 [4];
  undefined1 local_184 [240];
  char acStack_94 [132];
  int local_10;
  int local_e;
  undefined2 local_a;
  undefined4 *local_8;
  undefined4 local_6;
  
  uVar21 = 0x1610;
  *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0;
  FUN_11c8_046c(acStack_94 + 4,unaff_SS,(int)param_4,(int)((ulong)param_4 >> 0x10));
  uVar10 = extraout_DX;
  uVar5 = FUN_1278_03fc(uVar21);
  uVar10 = uVar10 | uVar5;
  if (uVar10 == 0) {
    *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0xffd6;
    return 0xffff;
  }
  if (((acStack_94[5] == ':') && (acStack_94[6] == '\\')) ||
     ((acStack_94[4] == '\\' && (acStack_94[5] == '\\')))) {
    puVar17 = (uint *)&UINT_1610_1740;
    LSTRCPY(0x11c8,acStack_94 + 4,unaff_SS,(int)*(undefined4 *)&DAT_1610_083e + 10);
  }
  else {
    uVar21 = 0x1008;
    iVar7 = FUN_1008_06ce(acStack_94 + 4);
    if (uVar10 != 0 || iVar7 != 0) {
      uVar21 = 0x1370;
      FUN_1370_00f6(acStack_94 + 4,unaff_SS);
    }
    uVar20 = LSTRLEN(uVar21,acStack_94 + 4);
    iVar11 = (int)((ulong)uVar20 >> 0x10);
    iVar7 = (int)uVar20;
    if ((0xc < iVar7) ||
       ((((acStack_94[iVar7] != '.' && (acStack_94[iVar7 + 1] != '.')) &&
         (acStack_94[iVar7 + 2] != '.')) && (acStack_94[iVar7 + 3] != '.')))) {
      puVar6 = (undefined1 *)FUN_1008_06ce(acStack_94 + 4);
      local_6 = CONCAT22(iVar11,(undefined2)local_6);
      if (iVar11 != 0 || puVar6 != (undefined1 *)0x0) {
        *puVar6 = 0;
      }
      pcVar13 = (char *)0x847;
      pcVar14 = acStack_94 + 4;
      uVar10 = 0xffff;
      do {
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        pcVar2 = pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (*pcVar2 != '\0');
      uVar10 = ~uVar10;
      pcVar13 = pcVar13 + -uVar10;
      iVar7 = -1;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pcVar2 = pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (*pcVar2 != '\0');
      pcVar14 = pcVar14 + -1;
      for (uVar5 = uVar10 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        pcVar3 = pcVar14;
        pcVar14 = pcVar14 + 2;
        pcVar2 = pcVar13;
        pcVar13 = pcVar13 + 2;
        *(undefined2 *)pcVar3 = *(undefined2 *)pcVar2;
      }
      for (uVar10 = (uint)((uVar10 & 1) != 0); uVar10 != 0; uVar10 = uVar10 - 1) {
        pcVar3 = pcVar14;
        pcVar14 = pcVar14 + 1;
        pcVar2 = pcVar13;
        pcVar13 = pcVar13 + 1;
        *pcVar3 = *pcVar2;
      }
    }
    puVar17 = (uint *)0x1600;
    FUN_1600_0470(acStack_94 + 4,unaff_SS,(int)*(undefined4 *)&DAT_1610_083e + 10,
                  (int)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10));
  }
  iVar7 = *(int *)((int)(undefined4 *)&DAT_1610_0838 + 2);
  piVar12 = (int *)*(int *)&DAT_1610_0838;
  local_6._2_2_ = iVar7;
  if (iVar7 != 0 || (int *)*(int *)&DAT_1610_0838 != (int *)0x0) {
    do {
      if ((piVar12 != (int *)*(int *)&DAT_1610_083e) ||
         (puVar18 = puVar17, local_6._2_2_ != *(int *)((int)(undefined4 *)&DAT_1610_083e + 2))) {
        puVar18 = (uint *)&UINT_1610_1740;
        iVar7 = LSTRCMPI(puVar17,piVar12 + 5,local_6._2_2_,(int)*(undefined4 *)&DAT_1610_083e + 10);
        if (iVar7 == 0) {
          FUN_12a8_1b2a((int)*(undefined4 *)&DAT_1610_083e,
                        (int)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10));
          *(int **)(undefined4 *)&DAT_1610_083e = piVar12;
          *(int *)((int)(undefined4 *)&DAT_1610_083e + 2) = local_6._2_2_;
          if ((piVar12[0xcb] != 0) && (param_2 == 0)) {
            uVar21 = FUN_1600_11e2(piVar12[0x45]);
            *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = uVar21;
            if (*(int *)*(undefined4 *)&DAT_1610_29bc == 0) {
              *(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x196) = 0;
            }
          }
          goto LAB_1278_06ff;
        }
      }
      piVar1 = piVar12;
      local_6._2_2_ = piVar12[1];
      piVar12 = (int *)*piVar1;
      puVar17 = puVar18;
    } while (local_6._2_2_ != 0 || (int *)*piVar1 != (int *)0x0);
  }
  if ((*(int *)&DAT_1610_01c8 == -1) || (*(long *)&DAT_1610_2ac0 != *(long *)&DAT_1610_083e)) {
    if ((*(int *)&DAT_1610_01c8 != -1) && (*(long *)0x2ac4 == *(long *)&DAT_1610_083e)) {
      uVar21 = *(undefined2 *)0x1d2;
      uVar16 = *(undefined2 *)0x1d4;
      goto LAB_1278_072a;
    }
    *(undefined4 *)((int)*(undefined4 *)&DAT_1610_083e + 0x1b2) = 0;
    uVar21 = FUN_12a8_08a2(&local_10,unaff_SS,-(param_2 == 0) & 2,
                           (int)*(undefined4 *)&DAT_1610_083e + 10,
                           (int)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10));
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x8a) = uVar21;
    uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
    iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
    if (((*(int *)(iVar7 + 0x8a) != -1) || (local_10 != -0x36)) || (param_2 != 0))
    goto LAB_1278_07ad;
    uVar21 = FUN_12a8_08a2(&local_10,unaff_SS,0,iVar7 + 10,uVar21);
    uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
    iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
  }
  else {
    uVar21 = *(undefined2 *)&DAT_1610_01ce;
    uVar16 = *(undefined2 *)&DAT_1610_01d0;
LAB_1278_072a:
    uVar15 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
    iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
    *(undefined2 *)(iVar7 + 0x1b2) = uVar21;
    *(undefined2 *)(iVar7 + 0x1b4) = uVar16;
    uVar21 = *(undefined2 *)&DAT_1610_01c8;
    uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
    iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
  }
  param_2 = 1;
  *(undefined2 *)(iVar7 + 0x8a) = uVar21;
LAB_1278_07ad:
  uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
  iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
  if (*(int *)(iVar7 + 0x8a) == -1) {
    FUN_12a8_1b2a(iVar7,uVar21);
    *(int *)*(undefined4 *)&DAT_1610_29bc = local_10;
  }
  else {
    *(int *)(iVar7 + 0x196) = param_2;
    uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
    iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
    if (*(long *)(iVar7 + 0x1b2) == 0) {
      local_6 = FUN_1220_0812(2,0,0,*(undefined2 *)(iVar7 + 0x8a));
    }
    else {
      local_6 = 0x200;
    }
    uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
    iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
    uVar20 = *(undefined4 *)(iVar7 + 0x1b2);
    FUN_1220_0812(0,(int)uVar20,(int)((ulong)uVar20 >> 0x10),*(undefined2 *)(iVar7 + 0x8a));
    if (0x11d < (long)local_6) {
      lVar19 = FUN_1220_06fe(0x100,0,local_190,unaff_SS,
                             *(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x8a));
      if (lVar19 != 0x100) {
        FUN_12a8_1b2a((int)*(undefined4 *)&DAT_1610_083e,
                      (int)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10));
        *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0xffdc;
        return 0xffff;
      }
      uVar20 = FUN_10f8_06b6(local_190,unaff_SS);
      uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
      iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
      *(undefined2 *)(iVar7 + 0x198) = (int)uVar20;
      *(undefined2 *)(iVar7 + 0x19a) = (int)((ulong)uVar20 >> 0x10);
      uVar20 = FUN_10f8_06b6(local_18c,unaff_SS);
      uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
      iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
      *(undefined2 *)(iVar7 + 0x19c) = (int)uVar20;
      *(undefined2 *)(iVar7 + 0x19e) = (int)((ulong)uVar20 >> 0x10);
      uVar20 = FUN_10f8_06b6(local_188,unaff_SS);
      uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
      iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
      *(undefined2 *)(iVar7 + 0x1a0) = (int)uVar20;
      *(undefined2 *)(iVar7 + 0x1a2) = (int)((ulong)uVar20 >> 0x10);
      uVar20 = FUN_10f8_06b6(local_184,unaff_SS);
      uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
      iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
      *(undefined2 *)(iVar7 + 0x1a4) = (int)uVar20;
      *(undefined2 *)(iVar7 + 0x1a6) = (int)((ulong)uVar20 >> 0x10);
      uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
      iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
      if (*(long *)(iVar7 + 0x1b2) != 0) {
        local_6 = *(long *)(iVar7 + 0x19c) + *(long *)(iVar7 + 0x1a4);
      }
      if (*(long *)(iVar7 + 0x198) == 0x100) {
        bVar9 = (byte)((uint)*(undefined2 *)(iVar7 + 0x1a0) >> 8);
        iVar11 = *(int *)(iVar7 + 0x1a2) + (uint)(0xfe < bVar9);
        if ((((iVar11 <= *(int *)(iVar7 + 0x19e)) &&
             ((iVar11 < *(int *)(iVar7 + 0x19e) ||
              (CONCAT11(bVar9 + 1,(char)*(undefined2 *)(iVar7 + 0x1a0)) <= *(uint *)(iVar7 + 0x19c))
              ))) && (*(long *)(iVar7 + 0x19c) <= *(long *)(iVar7 + 0x1a0) + 0x110)) &&
           (*(long *)(iVar7 + 0x19c) + *(long *)(iVar7 + 0x1a4) <= (long)local_6)) {
          *(undefined4 *)(iVar7 + 0x18c) = *(undefined4 *)(iVar7 + 0x19c);
          uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
          iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
          *(long *)(iVar7 + 400) = local_6 - *(long *)(iVar7 + 0x1a4);
          uVar20 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_083e + 0x1a4);
          uVar21 = FUN_1078_0e9c((int)uVar20,(int)((ulong)uVar20 >> 0x10),2);
          *(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x1a8) = uVar21;
          uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
          iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
          if (*(int *)(iVar7 + 0x1a8) != 0) {
            uVar20 = GLOBALLOCK(0x1078,*(undefined2 *)(iVar7 + 0x1a8));
            uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
            iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
            *(undefined2 *)(iVar7 + 0x1aa) = (int)uVar20;
            *(undefined2 *)(iVar7 + 0x1ac) = (int)((ulong)uVar20 >> 0x10);
            uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
            iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
            FUN_1220_0812(0,*(long *)(iVar7 + 0x19c) + *(long *)(iVar7 + 0x1b2),
                          *(undefined2 *)(iVar7 + 0x8a));
            uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
            iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
            uVar20 = FUN_1220_06fe((int)*(undefined4 *)(iVar7 + 0x1a4),
                                   (int)((ulong)*(undefined4 *)(iVar7 + 0x1a4) >> 0x10),
                                   (int)*(undefined4 *)(iVar7 + 0x1aa),
                                   (int)((ulong)*(undefined4 *)(iVar7 + 0x1aa) >> 0x10),
                                   *(undefined2 *)(iVar7 + 0x8a));
            uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
            iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
            if ((*(int *)(iVar7 + 0x1a4) == (int)uVar20) &&
               (*(int *)(iVar7 + 0x1a6) == (int)((ulong)uVar20 >> 0x10))) {
              uVar21 = FUN_10f0_01d6((int)*(undefined4 *)(iVar7 + 0x1aa) + 0x18,
                                     (int)((ulong)*(undefined4 *)(iVar7 + 0x1aa) >> 0x10));
              *(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x1ae) = uVar21;
              uVar20 = *(undefined4 *)((int)*(undefined4 *)&DAT_1610_083e + 0x1aa);
              uVar21 = FUN_10f0_01d6((int)uVar20 + 0x1a,(int)((ulong)uVar20 >> 0x10));
              *(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x1b0) = uVar21;
              uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
              iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
              uVar20 = *(undefined4 *)(iVar7 + 0x1aa);
              uVar21 = FUN_10f0_01d6((int)uVar20 + *(int *)(iVar7 + 0x1ae),
                                     (int)((ulong)uVar20 >> 0x10));
              *(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x1b6) = uVar21;
              uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
              iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
              puVar8 = (undefined4 *)(*(int *)(iVar7 + 0x1aa) + *(int *)(iVar7 + 0x1ae) + 2);
              local_6 = CONCAT22(local_6._2_2_,*(undefined2 *)(iVar7 + 0x1ac));
              local_e = 0;
              if (-1 < *(int *)(iVar7 + 0x1b6)) {
                do {
                  FUN_12a0_0392(puVar8,(undefined2)local_6);
                  uVar21 = (undefined2)local_6;
                  if (*(int *)((int)puVar8 + 6) != -1) {
                    uVar16 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
                    iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
                    local_a = *(undefined2 *)(iVar7 + 0x1ac);
                    iVar7 = *(int *)((int)puVar8 + 6) + *(int *)(iVar7 + 0x1aa) +
                            *(int *)(iVar7 + 0x1ae);
                    local_6 = local_6 & 0xffff;
                    puVar4 = puVar8;
                    if (-1 < *(int *)(puVar8 + 1)) {
                      do {
                        local_8 = puVar4;
                        FUN_12a0_04c4(iVar7,local_a);
                        if (param_1 != 0) {
                          *(undefined4 *)(iVar7 + 8) = 0;
                        }
                        *(byte *)(iVar7 + 7) = *(byte *)(iVar7 + 7) & 0x7e;
                        if ((*(uint *)(iVar7 + 6) & 0x400) != 0) {
                          uVar21 = extraout_DX_00;
                          uVar16 = FUN_10d8_0f86();
                          *(undefined2 *)(iVar7 + 8) = uVar16;
                          *(undefined2 *)(iVar7 + 10) = uVar21;
                          if (*(char *)*(undefined4 *)0x29c8 != '\0') {
                            FUN_1208_0000(iVar7,local_a,(int)*puVar8,(int)((ulong)*puVar8 >> 0x10));
                          }
                        }
                        iVar7 = iVar7 + 0xc;
                        iVar11 = local_6._2_2_ + 1;
                        local_6 = CONCAT22(iVar11,(undefined2)local_6);
                        puVar4 = local_8;
                      } while (iVar11 <= *(int *)(puVar8 + 1));
                    }
                  }
                  puVar8 = puVar8 + 2;
                  local_e = local_e + 1;
                  uVar21 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10);
                  iVar7 = (int)*(undefined4 *)&DAT_1610_083e;
                } while (local_e <= *(int *)(iVar7 + 0x1b6));
              }
              *(undefined2 *)(iVar7 + 0x194) = 0;
LAB_1278_06ff:
              return *(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x8a);
            }
            GLOBALUNLOCK(0x1220,*(undefined2 *)(iVar7 + 0x1a8));
            FUN_10c0_079a(*(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x1a8));
            *(undefined2 *)((int)*(undefined4 *)&DAT_1610_083e + 0x1a8) = 0;
          }
        }
      }
    }
    FUN_12a8_1b2a((int)*(undefined4 *)&DAT_1610_083e,
                  (int)((ulong)*(undefined4 *)&DAT_1610_083e >> 0x10));
    *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0xff39;
  }
  return 0xffff;
}


