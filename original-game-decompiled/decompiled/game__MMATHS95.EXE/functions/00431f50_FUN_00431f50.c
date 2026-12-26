
/* ==== FUN_00431f50 @ 00431f50 ==== 
 * signature: undefined4 __stdcall FUN_00431f50(int * param_1, uint param_2)
 * body: 00431f50-00432a0b
 */

uint FUN_00431f50(int *param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  undefined3 uVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  short sVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int iVar14;
  bool bVar15;
  undefined2 uStack_10;
  undefined2 uStack_e;
  uint *local_c;
  uint *local_8;
  int local_4;
  
  local_8 = (uint *)((uint)local_8 & 0xffffff00);
  local_c = (uint *)0x0;
  puVar13 = (undefined4 *)
            (*DAT_0051a670 + -0x146 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
  local_4 = CONCAT31(local_4._1_3_,(char)((param_2 & 2) >> 1));
  cVar5 = (char)((param_2 & 0x20) >> 5);
  bVar15 = (param_2 & 0x40000) == 0;
  uVar9 = FUN_004294b0(param_1);
  if (((char)uVar9 == '\0') || (bVar4 = false, (short)param_1[2] != 0)) {
    bVar4 = true;
  }
  if ((param_2 & 0x400) != 0) {
    local_8 = (uint *)CONCAT31(local_8._1_3_,1);
  }
  DAT_00511fe8 = (undefined4 *)0x0;
  if (bVar4) {
    if (bVar15) {
      *puVar13 = 0;
    }
    else {
      DAT_00511fe8 = (undefined4 *)*puVar13;
    }
  }
  uStack_10 = 0;
  uStack_e = 0;
  DAT_00512560 = 100;
  sVar7 = FUN_00432fa0(param_1);
  if (sVar7 == 0) {
    if (bVar15) {
      if (!bVar4) goto LAB_00432166;
      uVar9 = FUN_00434f20((int)DAT_005125f0);
      cVar6 = (char)uVar9;
      while ((cVar6 != '\0' &&
             (iVar10 = FUN_00434f40(DAT_00512d10,param_1,DAT_005125f0,(undefined4 *)0x0),
             iVar10 != 0))) {
        uVar9 = FUN_0049a000(iVar10);
        cVar6 = (char)uVar9;
      }
      iVar10 = FUN_0042a920(0x1a,param_1);
      if (iVar10 == 0) {
        DAT_005125be = -0x2b;
      }
      else {
        DAT_00511fe8 = FUN_00434b80(param_1,0,(char)local_8);
        if (DAT_00511fe8 != (undefined4 *)0x0) {
          *puVar13 = DAT_00511fe8;
          goto LAB_00432113;
        }
      }
    }
    else {
LAB_00432113:
      puVar12 = FUN_00428d50(DAT_00511fe8,0x56574346,0x400);
      uStack_10 = SUB42(puVar12,0);
      uStack_e = (undefined2)((uint)puVar12 >> 0x10);
      DAT_005125be = FUN_004142f0((int)DAT_00511fe8);
      if ((CONCAT22(uStack_e,uStack_10) != 0) && (uVar8 = FUN_00421a30(), (char)uVar8 == '\0')) {
        DAT_005125ca = *(undefined1 *)(*(int *)CONCAT22(uStack_e,uStack_10) + 0x1f);
LAB_00432166:
        DAT_005125f0[2] = 0x400;
        uVar11 = FUN_00430720(DAT_005125f0,param_2,(int *)CONCAT22(uStack_e,uStack_10),
                              (undefined1 *)((int)DAT_005125f0 + 0x4b));
        DAT_005125be = (short)uVar11;
        if (DAT_005125be == 0) {
          sVar7 = *(short *)(*(int *)CONCAT22(uStack_e,uStack_10) + 2);
          *(short *)(puVar13 + 2) = sVar7;
          if (sVar7 < 0x4c1) {
            DAT_005125be = 0x3c;
          }
          else {
            sVar7 = *(short *)(*(int *)*DAT_005125f0 + 0x20);
            *(undefined2 *)(*DAT_0051a670 + 0x10 + sVar7 * 0x166) =
                 *(undefined2 *)(*(int *)CONCAT22(uStack_e,uStack_10) + 0x38);
            FUN_00430500(CONCAT22((short)((uint)(sVar7 * 0xb3) >> 0x10),*(undefined2 *)(puVar13 + 2)
                                 ),(char)local_4,param_1);
            FUN_004303e0();
            local_8 = (uint *)(*DAT_0051a670 + -0x146 +
                              *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
            if ((cVar5 == '\0') && ((param_2 & 0x2000) != 0)) {
              local_c = (uint *)FUN_00410fa0(*(short *)(*(int *)*DAT_005125f0 + 8) * 2,1);
              if (local_c != (uint *)0x0) {
                FUN_00401360(local_c);
              }
              sVar7 = 1;
              if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
                do {
                  if (local_c != (uint *)0x0) {
                    *(undefined2 *)((*local_c - 2) + sVar7 * 2) =
                         *(undefined2 *)(*(int *)*DAT_005125f0 + 10 + sVar7 * 0x18);
                  }
                  iVar10 = (int)sVar7;
                  sVar7 = sVar7 + 1;
                  *(undefined2 *)(*(int *)*DAT_005125f0 + 10 + iVar10 * 0x18) = 0;
                } while (sVar7 <= *(short *)(*(int *)*DAT_005125f0 + 8));
              }
              if (local_c != (uint *)0x0) {
                FUN_00401390(local_c);
              }
            }
            puVar12 = DAT_005125f0;
            uVar9 = *(undefined4 *)(*(int *)CONCAT22(uStack_e,uStack_10) + 8);
            *(undefined4 *)((int)DAT_005125f0 + 0x6e) =
                 *(undefined4 *)(*(int *)CONCAT22(uStack_e,uStack_10) + 4);
            *(undefined4 *)((int)puVar12 + 0x72) = uVar9;
            sVar7 = 1;
            *(undefined2 *)(DAT_005125f0 + 0x19) =
                 *(undefined2 *)(*(int *)CONCAT22(uStack_e,uStack_10) + 0x1c);
            DAT_00512560 = 0x8c;
            if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
              do {
                iVar10 = sVar7 * 0x18;
                iVar14 = *(int *)*DAT_005125f0 + iVar10;
                if (*(char *)(iVar14 + 0x10) == '\0') {
                  local_4 = *(int *)(iVar14 + 4);
                  sVar1 = *(short *)(iVar14 + 0xe);
                  uVar3 = *(undefined3 *)(iVar14 + 0xc);
                  if (sVar7 != 1) {
                    *(undefined4 **)(*DAT_0051a670 + -0x146 + *(short *)(iVar14 + 8) * 0x166) =
                         DAT_00511fe8;
                    *(undefined2 *)
                     (*DAT_0051a670 + -0x13e +
                     *(short *)(*(int *)*DAT_005125f0 + 8 + iVar10) * 0x166) =
                         *(undefined2 *)(*(int *)CONCAT22(uStack_e,uStack_10) + 2);
                    *(undefined2 *)
                     (*DAT_0051a670 + 0x10 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar10) * 0x166)
                         = *(undefined2 *)(*(int *)CONCAT22(uStack_e,uStack_10) + 0x38);
                    FUN_0040eb00(*(uint **)(*DAT_0051a670 + -0x22 +
                                           *(short *)(*(int *)*DAT_005125f0 + 8 + iVar10) * 0x166));
                    FUN_0040eb00(*(uint **)(*DAT_0051a670 + -0x1e +
                                           *(short *)(*(int *)*DAT_005125f0 + 8 + iVar10) * 0x166));
                    iVar14 = *(int *)*DAT_005125f0;
                    iVar2 = *DAT_0051a670;
                    puVar13 = FUN_004161d0(*(uint **)(iVar2 + -0x22 +
                                                     *(short *)(iVar14 + 0x20) * 0x166),1);
                    *(undefined4 **)(iVar2 + -0x22 + *(short *)(iVar14 + 8 + iVar10) * 0x166) =
                         puVar13;
                    iVar14 = *(int *)*DAT_005125f0;
                    iVar2 = *DAT_0051a670;
                    puVar13 = FUN_004161d0(*(uint **)(iVar2 + -0x1e +
                                                     *(short *)(iVar14 + 0x20) * 0x166),1);
                    *(undefined4 **)(iVar2 + -0x1e + *(short *)(iVar14 + 8 + iVar10) * 0x166) =
                         puVar13;
                  }
                  FUN_00430150(sVar7,DAT_00511fe8,
                               *(short *)(*(int *)CONCAT22(uStack_e,uStack_10) + 2),local_4,
                               (short)uVar3,sVar1);
                }
                sVar7 = sVar7 + 1;
              } while (sVar7 <= *(short *)(*(int *)*DAT_005125f0 + 8));
            }
            uVar8 = FUN_00421a30();
            if ((char)uVar8 == '\0') {
              FUN_00410cf0(DAT_005125f0 + 4);
              puVar12 = FUN_00428d50(DAT_00511fe8,0x536f7264,DAT_005125f0[2]);
              DAT_005125f0[4] = (uint)puVar12;
              DAT_005125be = FUN_004142f0((int)DAT_00511fe8);
              *(undefined4 *)((int)DAT_005125f0 + 0x56) =
                   *(undefined4 *)(*(int *)CONCAT22(uStack_e,uStack_10) + 0x4c);
              FUN_00410950((undefined4 *)(DAT_005125d4 + 0x12bc),
                           *(undefined4 *)((int)DAT_005125f0 + 0x56));
              DAT_005125f0[0xf] = *(uint *)(*(int *)CONCAT22(uStack_e,uStack_10) + 0x48);
              puVar12 = FUN_00430430(local_8,DAT_005125f0[2]);
              DAT_005125f0[3] = (uint)puVar12;
              if (cVar5 == '\0') {
                sVar7 = 1;
                if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
                  do {
                    iVar10 = *(int *)*DAT_005125f0 + -4 + sVar7 * 0x18;
                    if (*(char *)(iVar10 + 0x14) == '\0') {
                      puVar12 = (uint *)(*DAT_0051a670 + -0x146 + *(short *)(iVar10 + 0xc) * 0x166);
                      if (sVar7 != 1) {
                        *puVar12 = *local_8;
                        puVar12[1] = local_8[1];
                        puVar12[2] = local_8[2];
                        *(short *)(puVar12 + 3) = (short)local_8[3];
                        puVar12[1] = 0;
                        uVar9 = FUN_0042d3f0();
                        *(undefined4 *)((int)puVar12 + 10) = uVar9;
                      }
                      FUN_004309c0(puVar12,sVar7,*(int *)(iVar10 + 8),*(short *)(iVar10 + 0x10),
                                   *(short *)(iVar10 + 0x12));
                    }
                    sVar7 = sVar7 + 1;
                  } while (sVar7 <= *(short *)(*(int *)*DAT_005125f0 + 8));
                }
                if (DAT_005125be != 0) goto LAB_0043205c;
              }
              uVar8 = FUN_00421a30();
              if ((char)uVar8 == '\0') {
                if ((*(char *)(*(int *)CONCAT22(uStack_e,uStack_10) + 0x1e) == '\0') ||
                   (DAT_00512ab0 != '\0')) {
                  sVar7 = 1;
                  DAT_00512560 = 0x9b;
                  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
                    do {
                      iVar10 = *(int *)*DAT_005125f0 + -4 + sVar7 * 0x18;
                      if (*(char *)(*(int *)*DAT_005125f0 + 0x10 + sVar7 * 0x18) == '\0') {
                        FUN_004c04d0(param_1,*(short *)(iVar10 + 0xc) * 0x166 + *DAT_0051a670 +
                                             -0x146,*(int *)(iVar10 + 8),DAT_005125f0[3]);
                        uVar8 = FUN_00421a30();
                        if ((char)uVar8 != '\0') goto LAB_00432049;
                        FUN_00431f00(local_8,sVar7,*(int *)(iVar10 + 8));
                        uVar8 = FUN_00421a30();
                        if ((char)uVar8 != '\0') goto LAB_00432049;
                      }
                      sVar7 = sVar7 + 1;
                    } while (sVar7 <= *(short *)(*(int *)*DAT_005125f0 + 8));
                  }
                  if (cVar5 == '\0') {
                    DAT_00512560 = 0xa0;
                    if ((param_2 & 1) != 0) {
                      FUN_00433ba0((int *)CONCAT22(uStack_e,uStack_10));
                      uVar8 = FUN_00421a30();
                      if ((char)uVar8 != '\0') goto LAB_00432049;
                    }
                    DAT_00512560 = 0xaa;
                    FUN_00433b80(*(short *)(*(int *)CONCAT22(uStack_e,uStack_10) + 0x36));
                    if ((param_2 & 0x40) == 0) {
                      FUN_00433b60(*(undefined2 *)(*(int *)CONCAT22(uStack_e,uStack_10) + 0x1a));
                    }
                    *(undefined2 *)((int)DAT_005125f0 + 0x62) =
                         *(undefined2 *)(*(int *)CONCAT22(uStack_e,uStack_10) + 0x1c);
                    DAT_00512560 = 0xb4;
                    FUN_00433bd0(CONCAT22((short)((uint)(DAT_005125d4 + 8) >> 0x10),
                                          (short)local_8[2]),DAT_00511fe8,
                                 (undefined4 *)(DAT_005125d4 + 8));
                    uVar8 = FUN_00421a30();
                    if ((char)uVar8 == '\0') {
                      DAT_00512560 = 200;
                      FUN_00430370();
                      uVar8 = FUN_00421a30();
                      if ((char)uVar8 == '\0') {
                        DAT_00512560 = 0xd7;
                        FUN_00430490();
                        uVar8 = FUN_00421a30();
                        if ((char)uVar8 == '\0') goto LAB_0043286b;
                      }
                    }
                  }
                  else {
LAB_0043286b:
                    sVar7 = 1;
                    DAT_00512560 = 0xdc;
                    if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
                      do {
                        iVar14 = *(int *)*DAT_005125f0;
                        iVar10 = iVar14 + -4 + sVar7 * 0x18;
                        if (*(char *)(iVar14 + 0x10 + sVar7 * 0x18) == '\0') {
                          FUN_0042ce70(CONCAT22((short)(*DAT_005125f0 >> 0x10),(short)local_8[2]),0,
                                       sVar7,*(short *)(iVar10 + 0x10),*(short *)(iVar10 + 0x12));
                        }
                        sVar7 = sVar7 + 1;
                      } while (sVar7 <= *(short *)(*(int *)*DAT_005125f0 + 8));
                    }
                    uVar8 = FUN_00421a30();
                    if ((char)uVar8 == '\0') {
                      DAT_00512560 = 0xde;
                      DAT_005125be = FUN_00431210(DAT_005125f0);
                      uVar8 = FUN_00421a30();
                      if ((char)uVar8 == '\0') {
                        DAT_00512560 = 0xe1;
                        if (DAT_00512ab0 != '\0') {
                          FUN_0042cf10();
                          uVar8 = FUN_00421a30();
                          if ((char)uVar8 != '\0') goto LAB_00432049;
                        }
                        if (cVar5 == '\0') {
                          FUN_0042cf60();
                        }
                        iVar10 = DAT_005125d4;
                        DAT_00512560 = 0xf0;
                        if (cVar5 != '\0') {
LAB_0043297f:
                          DAT_00512560 = 0xfa;
                          uVar9 = FUN_00410cf0((undefined4 *)&uStack_10);
                          if (local_c != (uint *)0x0) {
                            FUN_00401360(local_c);
                            sVar7 = 1;
                            if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
                              do {
                                iVar10 = (int)sVar7;
                                sVar7 = sVar7 + 1;
                                *(undefined2 *)(*(int *)*DAT_005125f0 + 10 + iVar10 * 0x18) =
                                     *(undefined2 *)((*local_c - 2) + iVar10 * 2);
                              } while (sVar7 <= *(short *)(*(int *)*DAT_005125f0 + 8));
                            }
                            FUN_00401390(local_c);
                            uVar9 = FUN_0040eb00(local_c);
                          }
                          return CONCAT31((int3)((uint)uVar9 >> 8),1);
                        }
                        uVar9 = *(undefined4 *)(*(int *)CONCAT22(uStack_e,uStack_10) + 0x30);
                        *(undefined4 *)(DAT_005125d4 + 0x12a8) =
                             *(undefined4 *)(*(int *)CONCAT22(uStack_e,uStack_10) + 0x2c);
                        *(undefined4 *)(iVar10 + 0x12ac) = uVar9;
                        DAT_005125bc = *(undefined2 *)(*(int *)CONCAT22(uStack_e,uStack_10) + 0x26);
                        uVar8 = FUN_00421a30();
                        if ((char)uVar8 == '\0') goto LAB_0043297f;
                      }
                    }
                  }
                }
                else {
                  DAT_005125be = 0x12;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar10 = FUN_004c7160(sVar7,(int *)DAT_005125f0);
    if (iVar10 == 0) goto LAB_0043297f;
    DAT_005125be = 0x59;
  }
LAB_00432049:
  if (DAT_005125be == 0) {
    DAT_005125be = 0xc;
  }
LAB_0043205c:
  FUN_00410cf0((undefined4 *)&uStack_10);
  uVar11 = FUN_00410cf0(&local_c);
  sVar7 = DAT_005125be;
  if ((param_2 & 0x20000) == 0) {
    uVar11 = FUN_0042cda0();
  }
  DAT_005125be = sVar7;
  return uVar11 & 0xffffff00;
}


