
/* ==== FUN_00455fe0 @ 00455fe0 ==== 
 * signature: undefined2 __stdcall FUN_00455fe0(byte * param_1, undefined4 param_2, int param_3, int param_4)
 * body: 00455fe0-00456688
 */

undefined2 FUN_00455fe0(byte *param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined2 uVar2;
  ushort *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  LONG LVar7;
  HGLOBAL pvVar8;
  LPVOID pvVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  short sVar13;
  int *piVar14;
  char *pcVar15;
  char *pcVar16;
  short *psVar17;
  undefined2 local_184;
  undefined2 local_182;
  char local_180 [128];
  undefined1 local_100 [4];
  undefined1 local_fc [4];
  undefined1 local_f8 [4];
  undefined1 local_f4 [244];
  
  *DAT_00514398 = 0;
  FUN_00435760(param_1,local_180);
  puVar3 = FUN_00455ef0();
  if (puVar3 == (ushort *)0x0) {
    *DAT_00514398 = -0x2a;
    return 0xffff;
  }
  if (((local_180[1] == ':') && (local_180[2] == '\\')) ||
     ((local_180[0] == '\\' && (local_180[1] == '\\')))) {
    lstrcpyA((LPSTR)((int)DAT_00519524 + 10),local_180);
    piVar14 = DAT_0051951c;
  }
  else {
    pcVar4 = FUN_004fe4c4(local_180,' ');
    if (pcVar4 != (char *)0x0) {
      FUN_0048fa00(local_180);
    }
    iVar5 = lstrlenA(local_180);
    if ((0xc < (short)iVar5) ||
       ((((iVar5 = (int)(short)iVar5, *(char *)((int)&local_184 + iVar5) != '.' &&
          (*(char *)((int)&local_184 + iVar5 + 1) != '.')) && (local_180[iVar5 + -2] != '.')) &&
        (local_180[iVar5 + -1] != '.')))) {
      pcVar4 = FUN_004fe4c4(local_180,'.');
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      uVar12 = 0xffffffff;
      pcVar4 = &DAT_00519534;
      do {
        pcVar16 = pcVar4;
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        pcVar16 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar16;
      } while (cVar1 != '\0');
      uVar12 = ~uVar12;
      iVar5 = -1;
      pcVar4 = local_180;
      do {
        pcVar15 = pcVar4;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar15 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar15;
      } while (cVar1 != '\0');
      pcVar4 = pcVar16 + -uVar12;
      pcVar16 = pcVar15 + -1;
      for (uVar10 = uVar12 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar16 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar16 = pcVar16 + 4;
      }
      for (uVar12 = uVar12 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
        *pcVar16 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar16 = pcVar16 + 1;
      }
    }
    FUN_004713f0((LPSTR)((int)DAT_00519524 + 10),local_180);
    piVar14 = DAT_0051951c;
  }
  for (; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
    if ((piVar14 != DAT_00519524) &&
       (iVar5 = lstrcmpiA((LPCSTR)((int)DAT_00519524 + 10),(LPCSTR)((int)piVar14 + 10)), iVar5 == 0)
       ) {
      FUN_0045f540(DAT_00519524);
      DAT_00519524 = piVar14;
      if ((piVar14[0x66] != 0) && (param_3 == 0)) {
        uVar6 = FUN_00476cf0(*(short *)((int)piVar14 + 0x8a));
        *DAT_00514398 = (short)uVar6;
        if (*DAT_00514398 == 0) {
          DAT_00519524[0x66] = 0;
        }
      }
      return *(undefined2 *)((int)DAT_00519524 + 0x8a);
    }
  }
  if (DAT_00518394 != -1) {
    if (DAT_00519524 == DAT_0050f0f8) {
      param_3 = 1;
      DAT_00519524[0x6e] = DAT_0051839c;
      *(short *)((int)DAT_00519524 + 0x8a) = DAT_00518394;
      goto LAB_0045629e;
    }
    if ((DAT_00518394 != -1) && (DAT_00519524 == DAT_0050f0fc)) {
      param_3 = 1;
      DAT_00519524[0x6e] = DAT_005183a0;
      *(short *)((int)DAT_00519524 + 0x8a) = DAT_00518394;
      goto LAB_0045629e;
    }
  }
  DAT_00519524[0x6e] = 0;
  sVar13 = FUN_0045e320((LPCSTR)((int)DAT_00519524 + 10),-(ushort)(param_3 == 0) & 2,&local_182);
  *(short *)((int)DAT_00519524 + 0x8a) = sVar13;
  psVar17 = (short *)((int)DAT_00519524 + 0x8a);
  if ((*psVar17 == -1) && ((local_182 == -0x36 && (param_3 == 0)))) {
    param_3 = 1;
    sVar13 = FUN_0045e320((LPCSTR)((int)DAT_00519524 + 10),0,&local_182);
    *psVar17 = sVar13;
  }
LAB_0045629e:
  if (*(short *)((int)DAT_00519524 + 0x8a) == -1) {
    FUN_0045f540(DAT_00519524);
    *DAT_00514398 = local_182;
  }
  else {
    DAT_00519524[0x66] = param_3;
    if (DAT_00519524[0x6e] == 0) {
      LVar7 = FUN_00442170(*(short *)((int)DAT_00519524 + 0x8a),0,2);
    }
    else {
      LVar7 = 0x200;
    }
    FUN_00442170(*(short *)((int)DAT_00519524 + 0x8a),DAT_00519524[0x6e],0);
    if (0x11d < LVar7) {
      iVar5 = FUN_00442070(*(short *)((int)DAT_00519524 + 0x8a),local_100,0x100);
      if (iVar5 != 0x100) {
        FUN_0045f540(DAT_00519524);
        *DAT_00514398 = -0x24;
        return 0xffff;
      }
      iVar5 = FUN_0044c5b0(local_100);
      DAT_00519524[0x67] = iVar5;
      iVar5 = FUN_0044c5b0(local_fc);
      DAT_00519524[0x68] = iVar5;
      iVar5 = FUN_0044c5b0(local_f8);
      DAT_00519524[0x69] = iVar5;
      iVar5 = FUN_0044c5b0(local_f4);
      DAT_00519524[0x6a] = iVar5;
      if (DAT_00519524[0x6e] != 0) {
        LVar7 = DAT_00519524[0x68] + DAT_00519524[0x6a];
      }
      if (DAT_00519524[0x67] == 0x100) {
        iVar5 = DAT_00519524[0x68];
        if (((DAT_00519524[0x69] + 0x100 <= iVar5) && (iVar5 <= DAT_00519524[0x69] + 0x110)) &&
           (DAT_00519524[0x6a] + iVar5 <= LVar7)) {
          DAT_00519524[99] = iVar5;
          DAT_00519524[100] = LVar7 - DAT_00519524[0x6a];
          pvVar8 = FUN_00412910(2,DAT_00519524[0x6a]);
          DAT_00519524[0x6b] = (int)pvVar8;
          if ((HGLOBAL)DAT_00519524[0x6b] != (HGLOBAL)0x0) {
            pvVar9 = GlobalLock((HGLOBAL)DAT_00519524[0x6b]);
            DAT_00519524[0x6c] = (int)pvVar9;
            FUN_00442170(*(short *)((int)DAT_00519524 + 0x8a),
                         DAT_00519524[0x68] + DAT_00519524[0x6e],0);
            uVar12 = DAT_00519524[0x6a];
            uVar10 = FUN_00442070(*(short *)((int)DAT_00519524 + 0x8a),(LPVOID)DAT_00519524[0x6c],
                                  uVar12);
            if (uVar10 == uVar12) {
              uVar2 = FUN_0044a620((undefined1 *)(DAT_00519524[0x6c] + 0x18));
              *(undefined2 *)(DAT_00519524 + 0x6d) = uVar2;
              uVar2 = FUN_0044a620((undefined1 *)(DAT_00519524[0x6c] + 0x1a));
              *(undefined2 *)((int)DAT_00519524 + 0x1b6) = uVar2;
              uVar2 = FUN_0044a620((undefined1 *)
                                   ((uint)*(ushort *)(DAT_00519524 + 0x6d) + DAT_00519524[0x6c]));
              local_184 = 0;
              *(undefined2 *)(DAT_00519524 + 0x6f) = uVar2;
              piVar14 = (int *)(*(ushort *)(DAT_00519524 + 0x6d) + 2 + DAT_00519524[0x6c]);
              if (-1 < (short)DAT_00519524[0x6f]) {
                do {
                  FUN_0045cc80((undefined1 *)piVar14);
                  if (*(short *)((int)piVar14 + 6) != -1) {
                    sVar13 = 0;
                    psVar17 = (short *)((uint)*(ushort *)(DAT_00519524 + 0x6d) + DAT_00519524[0x6c]
                                       + (int)*(short *)((int)piVar14 + 6));
                    if (-1 < (short)piVar14[1]) {
                      do {
                        FUN_0045cdd0((undefined1 *)psVar17);
                        if (param_4 != 0) {
                          psVar17[4] = 0;
                          psVar17[5] = 0;
                        }
                        uVar12 = *(uint *)(psVar17 + 2);
                        *(uint *)(psVar17 + 2) = uVar12 & 0x7effffff;
                        if ((uVar12 & 0x4000000) != 0) {
                          puVar11 = FUN_00443c30();
                          *(uint **)(psVar17 + 4) = puVar11;
                          if (*DAT_00514514 != '\0') {
                            FUN_0043d9e0(*piVar14,psVar17);
                          }
                        }
                        sVar13 = sVar13 + 1;
                        psVar17 = psVar17 + 6;
                      } while (sVar13 <= (short)piVar14[1]);
                    }
                  }
                  local_184 = local_184 + 1;
                  piVar14 = piVar14 + 2;
                } while (local_184 <= (short)DAT_00519524[0x6f]);
              }
              DAT_00519524[0x65] = 0;
              return *(undefined2 *)((int)DAT_00519524 + 0x8a);
            }
            GlobalUnlock((HGLOBAL)DAT_00519524[0x6b]);
            FUN_0041f1b0((HGLOBAL)DAT_00519524[0x6b]);
            DAT_00519524[0x6b] = 0;
          }
        }
      }
    }
    FUN_0045f540(DAT_00519524);
    *DAT_00514398 = -199;
  }
  return 0xffff;
}


