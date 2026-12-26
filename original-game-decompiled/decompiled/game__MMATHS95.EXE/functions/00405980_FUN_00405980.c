
/* ==== FUN_00405980 @ 00405980 ==== 
 * signature: undefined __stdcall FUN_00405980(void)
 * body: 00405980-00405e38
 */

void FUN_00405980(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined1 local_632;
  char local_631;
  char cStack_630;
  undefined2 uStack_62f;
  undefined1 uStack_62d;
  
  bVar11 = DAT_005125f0 == &DAT_005126e0;
  if (bVar11) {
    FUN_004061c0('\x01');
  }
  cStack_630 = '\x01';
  if (-1 < DAT_005126ca) {
    FUN_0040ebe0();
  }
  if (((byte)DAT_00511fdc & 2) != 0) {
    FUN_004c1210();
  }
  FUN_00405460();
  if ((*(byte *)(DAT_005125d4 + 0x16f8) & 0x20) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_004c82f0(DAT_005125d4);
  }
  if (iVar4 != 0) {
    FUN_004c8320(DAT_005125d4);
  }
  if (*(char *)(DAT_005125d4 + 0x16ec) != '\0') {
    FUN_0049a8d0(DAT_005125d4);
  }
  if (((DAT_00512aba == '\0') && (DAT_0051261c == '\0')) &&
     (uVar5 = FUN_0042cc50(), (char)uVar5 != '\0')) {
    thunk_FUN_00458ef0();
  }
  if ((DAT_005125fd == '\0') &&
     (((*(int *)(DAT_005125d4 + 0x1434) != 0 || (*(int *)(DAT_005125d4 + 0x1438) != 0)) ||
      (DAT_0051261c != '\0')))) {
    FUN_00455a50();
    DAT_005125fd = '\x01';
  }
  if ((*(byte *)(DAT_005125d4 + 0x16f8) & 0x20) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_004c82f0(DAT_005125d4);
  }
  if ((iVar4 == 0) && ((DAT_005125fd != '\0' || (DAT_0051268a != '\0')))) {
    if ((bVar11) &&
       (((((*(int *)(DAT_005125d4 + 0x1434) == 0 && (*(int *)(DAT_005125d4 + 0x1438) == 0)) &&
          (DAT_00512aba != '\0')) &&
         ((DAT_0051261c == '\0' && (sVar3 = FUN_00407b10(DAT_00512d10), sVar3 < 2)))) &&
        ((DAT_0051268a == '\0' ||
         ((DAT_00512bce != DAT_00512aa4._2_2_ || (DAT_00512bcc != (short)DAT_00512aa4)))))))) {
      uVar6 = FUN_00401340();
      uVar7 = uVar6 - 600;
      if (((int)DAT_0051a7a4 < (int)uVar7) &&
         ((DAT_005125e0 < uVar7 && (DAT_00512bd0 < (int)uVar7)))) {
        FUN_00458e80();
        DAT_0051a7a4 = uVar6;
      }
    }
    FUN_00405e40();
  }
  if (DAT_00512bee == '\0') {
    if (*(int *)(DAT_005125f0 + 0x3ae) < 1) {
      uVar7 = CONCAT13(uStack_62d,CONCAT21(uStack_62f,cStack_630));
    }
    else {
      uVar7 = FUN_00401340();
      if ((int)uVar7 < *(int *)(DAT_005125f0 + 0x3b2)) goto LAB_00405bb1;
    }
    *(uint *)(DAT_005125f0 + 0x3b2) = *(int *)(DAT_005125f0 + 0x3ae) + uVar7;
    FUN_00406030(0xb);
    FUN_004060e0();
    if ((*(int *)(DAT_005125d4 + 0x1474) != 0) || (*(int *)(DAT_005125d4 + 0x1478) != 0)) {
      FUN_004cedc0();
    }
  }
LAB_00405bb1:
  FUN_00405840();
  uVar5 = FUN_00404fb0((undefined4 *)(DAT_005125f0 + 0x14));
  if ((char)uVar5 == '\0') {
    FUN_00405630();
    if (((byte)DAT_00511fdc & 1) != 0) {
      FUN_004c1210();
    }
  }
  else {
    FUN_004056a0(DAT_005125d4);
    if ((*(byte *)(DAT_005125d4 + 0x16f8) & 0x60) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_004c8480(DAT_005125d4);
    }
    if (iVar4 == 0) {
      cStack_630 = '\0';
      uVar7 = FUN_004058f0();
      if ((char)uVar7 != '\0') {
        if ((*(char *)(DAT_005125d4 + 0x1701) == '\0') && (*(short *)(DAT_005125f0 + 0x7e) < 0)) {
          cVar2 = FUN_00469250();
          if (cVar2 == '\0') {
            DAT_005125f0[0x397] = 1;
            FUN_00406080();
            goto LAB_00405d6c;
          }
        }
        else {
          uVar7 = FUN_00401340();
          if ((uVar7 < *(uint *)(DAT_005125f0 + 0x82)) ||
             (*(undefined2 *)(DAT_005125f0 + 0x80) = 0, DAT_005125f0[0x38f] == '\0'))
          goto LAB_00405d6c;
          FUN_00406db0((int)(DAT_005125f0 + 0x14));
          cVar2 = FUN_00406f20(&local_631,&local_632);
          if (cVar2 == '\0') goto LAB_00405d6c;
          if (local_631 != '\0') {
            cVar2 = FUN_00469250();
            if (cVar2 == '\0') {
              DAT_005125f0[0x397] = 1;
            }
            else {
              local_632 = 1;
            }
          }
          FUN_00405500('\0');
          if (*(char *)(DAT_005125d4 + 0x1704) != '\0') {
            FUN_004ced20(DAT_005125d4);
          }
          if ((DAT_005125f0[0x397] == '\0') &&
             (bVar1 = *(byte *)(DAT_005125d4 + 0x1701), FUN_00402fb0(),
             (bVar1 & *(char *)(DAT_005125d4 + 0x1701) == '\0') != 0)) {
            local_632 = 0;
          }
          if (DAT_005125f0[0x397] == '\0') {
            *(undefined1 *)(DAT_005125d4 + 0x1701) = local_632;
          }
          if (DAT_005125f0[0x39a] != '\0') {
            uVar7 = FUN_00401340();
            *(uint *)(DAT_005125f0 + 0xa2) = uVar7;
          }
        }
        FUN_00406080();
      }
    }
  }
LAB_00405d6c:
  FUN_004cd710();
  if (cStack_630 != '\0') {
    FUN_00403650(DAT_005125d4);
    FUN_004027a0(0x29,*(int *)(DAT_005125d4 + 0x146c),*(int *)(DAT_005125d4 + 0x1470),0x512570,
                 DAT_005125d4);
    iVar4 = 0;
    if ((*(byte *)(DAT_005125d4 + 0x16f8) & 0x60) != 0) {
      iVar4 = FUN_004c8480(DAT_005125d4);
    }
    if ((iVar4 != 0) &&
       ((*(int *)(DAT_005125d4 + 0x1484) != 0 || (*(int *)(DAT_005125d4 + 0x1488) != 0)))) {
      puVar8 = (undefined4 *)(DAT_005125d4 + 0xc78);
      pcVar9 = &cStack_630;
      for (iVar4 = 0x18c; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined4 *)pcVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        pcVar9 = pcVar9 + 4;
      }
      puVar8 = (undefined4 *)(DAT_005125d4 + 0x648);
      puVar10 = (undefined4 *)(DAT_005125d4 + 0xc78);
      for (iVar4 = 0x18c; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      FUN_00402df0();
      pcVar9 = &cStack_630;
      puVar8 = (undefined4 *)(DAT_005125d4 + 0xc78);
      for (iVar4 = 0x18c; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        puVar8 = puVar8 + 1;
      }
    }
  }
  return;
}


