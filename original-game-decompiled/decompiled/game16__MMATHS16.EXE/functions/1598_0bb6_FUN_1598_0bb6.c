
/* ==== FUN_1598_0bb6 @ 1598:0bb6 ==== 
 * signature: undefined __stdcall16far FUN_1598_0bb6(void)
 * body: 1598:0bb6-1598:0c56;1598:0c58-1598:0c75;1598:0c8a-1598:0cec;1598:0cee-1598:0e52;1598:0e54-1598:0eb2;1598:0eb4-1598:0ed2;1598:0ed4-1598:0f4e;1598:0f50-1598:1164;1598:1166-1598:1170;1598:1172-1598:138a;1598:138c-1598:139a
 */

void __stdcall16far FUN_1598_0bb6(int *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  uint3 uVar8;
  int iVar9;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  undefined4 *puVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined4 local_5a;
  undefined1 local_56 [14];
  undefined1 local_48;
  undefined4 local_16;
  undefined1 local_12 [4];
  undefined1 local_e [4];
  undefined4 local_a;
  undefined2 local_6;
  
  uVar13 = (undefined2)((ulong)param_1 >> 0x10);
  piVar11 = (int *)param_1;
  if (*param_1 != 1) {
    piVar11[1] = 0x46;
    return;
  }
  if ((*(long *)(piVar11 + 2) == 1) && (*(long *)(piVar11 + 6) == 4)) {
    if (*(long *)(piVar11 + 4) != 0x56574346) goto LAB_1598_0be9;
    puVar15 = (undefined4 *)
              FUN_1488_051e((int)*(undefined4 *)(piVar11 + 10),
                            (int)((ulong)*(undefined4 *)(piVar11 + 10) >> 0x10));
    if ((puVar15 != (undefined4 *)0x0) && (*(int *)((int)*puVar15 + 2) == 0x163c)) {
      FUN_1080_0e30(puVar15);
    }
    piVar11[10] = (int)(undefined4 *)puVar15;
    piVar11[0xb] = (int)((ulong)puVar15 >> 0x10);
    iVar9 = DAT_1610_2d6a;
    goto LAB_1598_0c2d;
  }
  uVar14 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if (*(char *)((int)(undefined4 *)DAT_1610_29f0 + 0x42) == '\0') {
LAB_1598_0be9:
    piVar11[1] = 0x25;
    return;
  }
  if (*(char *)((int)(undefined4 *)DAT_1610_29f0 + 0x4b) != '\0') {
    piVar11[1] = 0x4d;
    return;
  }
  if ((piVar11[3] != 0) || (9 < piVar11[2] - 1U)) goto LAB_1598_0c8a;
  uVar8 = (uint3)((ulong)DAT_1610_29f0 >> 8) & 0xff;
  switch(piVar11[2]) {
  case 1:
    goto LAB_1598_0cc9;
  case 2:
LAB_1598_0cc9:
    uVar17 = FUN_1178_1242();
    piVar11[1] = DAT_1610_2d6a;
    piVar11[10] = (int)uVar17;
    piVar11[0xb] = (int)((ulong)uVar17 >> 0x10);
    break;
  case 3:
    puVar6 = (undefined4 *)
             FUN_1010_0000(&local_a,(int)*(undefined4 *)(piVar11 + 4),
                           (int)((ulong)*(undefined4 *)(piVar11 + 4) >> 0x10));
    _local_6 = *puVar6;
    if ((int)_local_6 < 1) {
LAB_1598_0e7a:
      local_48 = 0;
      puVar4 = local_56;
      _local_6 = CONCAT22(unaff_SS,local_6);
    }
    else {
      puVar6 = (undefined4 *)
               FUN_1010_0000(&local_a,(int)*(undefined4 *)(piVar11 + 4),
                             (int)((ulong)*(undefined4 *)(piVar11 + 4) >> 0x10));
      _local_6 = *puVar6;
      if (*(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8) < (int)_local_6) goto LAB_1598_0e7a;
      puVar6 = (undefined4 *)
               FUN_1010_0000(&local_a,(int)*(undefined4 *)(piVar11 + 4),
                             (int)((ulong)*(undefined4 *)(piVar11 + 4) >> 0x10));
      _local_6 = *puVar6;
      if (*(int *)((int)puVar6 + 2) < 1) goto LAB_1598_0e7a;
      puVar6 = (undefined4 *)
               FUN_1010_0000(local_e,(int)*(undefined4 *)(piVar11 + 4),
                             (int)((ulong)*(undefined4 *)(piVar11 + 4) >> 0x10));
      _local_6 = *puVar6;
      puVar6 = (undefined4 *)
               FUN_1010_0000(local_12,(int)*(undefined4 *)(piVar11 + 4),
                             (int)((ulong)*(undefined4 *)(piVar11 + 4) >> 0x10));
      uVar17 = _local_6;
      local_a = *puVar6;
      iVar9 = (int)((ulong)_local_6 >> 0x10);
      bVar2 = *(int *)((int)*DAT_1610_0cc8 +
                       *(int *)((int)local_a * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) *
                       0x166 + 0xe) < iVar9;
      _local_6 = uVar17;
      if (bVar2) goto LAB_1598_0e7a;
      puVar6 = (undefined4 *)FUN_1010_0000(&local_a,piVar11[4],1);
      puVar16 = (undefined1 *)FUN_1010_02c0((int)*puVar6,(int)((ulong)*puVar6 >> 0x10));
      puVar4 = (undefined1 *)puVar16;
      _local_6 = CONCAT22((int)((ulong)puVar16 >> 0x10),local_6);
      if ((*(byte *)(piVar11 + 6) & 1) != 0) {
        puVar6 = (undefined4 *)FUN_1010_0000(&local_a,piVar11[4],1);
        cVar3 = FUN_10c0_0000((int)*puVar6,(int)((ulong)*puVar6 >> 0x10));
        if (cVar3 == '\0') {
          piVar11[1] = -0x6c;
          iVar9 = DAT_1610_2d6a;
          if (DAT_1610_2d6a == 0) {
            return;
          }
          goto LAB_1598_0c2d;
        }
      }
      if ((*(byte *)(piVar11 + 6) & 2) != 0) {
        puVar6 = (undefined4 *)FUN_1010_0000(&local_a,piVar11[4],1);
        FUN_1400_0b4c((int)*puVar6,(int)((ulong)*puVar6 >> 0x10));
      }
    }
    uVar17 = _local_6;
    if (0x40 < *(long *)(piVar11 + 8)) {
      (piVar11 + 8)[0] = 0x40;
      (piVar11 + 8)[1] = 0;
    }
    iVar9 = (int)((ulong)_local_6 >> 0x10);
    uVar14 = iVar9;
    _local_6 = uVar17;
    goto LAB_1598_0e9e;
  case 4:
    if (0x630 < *(long *)(piVar11 + 8)) {
      (piVar11 + 8)[0] = 0x630;
      (piVar11 + 8)[1] = 0;
    }
    puVar4 = (undefined1 *)((int)DAT_1610_29f8 + 0x648);
    uVar14 = (int)((ulong)DAT_1610_29f8 >> 0x10);
LAB_1598_0e9e:
    iVar5 = (int)*(undefined4 *)(piVar11 + 10);
    uVar7 = (undefined2)((ulong)*(undefined4 *)(piVar11 + 10) >> 0x10);
LAB_1598_0ea6:
    FUN_1088_057a(*(undefined4 *)(piVar11 + 8),iVar5,uVar7,puVar4,uVar14);
    break;
  case 5:
    uVar17 = *(undefined4 *)
              ((int)*DAT_1610_0cc8 + *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 +
              -0x146);
    _local_6 = FUN_1078_1e40(0x400,0x6170,0x466d,(int)uVar17,(int)((ulong)uVar17 >> 0x10));
    if (_local_6 != -1) {
      uVar17 = *(undefined4 *)
                ((int)*DAT_1610_0cc8 + *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 +
                -0x146);
      iVar9 = FUN_11d8_074e(&local_16,unaff_SS,_local_6,(int)uVar17,(int)((ulong)uVar17 >> 0x10));
      piVar11[1] = iVar9;
      *(undefined4 *)(piVar11 + 10) = local_16;
    }
    break;
  case 6:
    if (0x630 < *(long *)(piVar11 + 8)) {
      (piVar11 + 8)[0] = 0x630;
      (piVar11 + 8)[1] = 0;
    }
    puVar4 = (undefined1 *)*(undefined1 **)(piVar11 + 10);
    uVar14 = (undefined2)((ulong)*(undefined1 **)(piVar11 + 10) >> 0x10);
    uVar7 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    iVar5 = (int)DAT_1610_29f8 + 0x648;
    goto LAB_1598_0ea6;
  case 7:
    if ((*(byte *)(piVar11 + 6) & 8) == 0) {
LAB_1598_0fc5:
      puVar6 = (undefined4 *)FUN_1010_0000(&local_a,piVar11[4],1);
      _local_6 = *puVar6;
      if (0 < (int)_local_6) {
        puVar6 = (undefined4 *)FUN_1010_0000(&local_a,piVar11[4],1);
        _local_6 = *puVar6;
        if ((int)_local_6 <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8)) {
          puVar6 = (undefined4 *)FUN_1010_0000(&local_a,piVar11[4],1);
          _local_6 = *puVar6;
          if (0 < *(int *)((int)puVar6 + 2)) {
            puVar6 = (undefined4 *)FUN_1010_0000(local_e,piVar11[4],1);
            _local_6 = *puVar6;
            puVar6 = (undefined4 *)FUN_1010_0000(local_12,piVar11[4],1);
            uVar17 = _local_6;
            local_a = *puVar6;
            iVar9 = (int)((ulong)_local_6 >> 0x10);
            if (iVar9 <= *(int *)((int)*DAT_1610_0cc8 +
                                  *(int *)((int)local_a * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0
                                          + 8) * 0x166 + 0xe)) {
              _local_6 = uVar17;
              puVar6 = (undefined4 *)FUN_1010_0000(&local_a,piVar11[4],1);
              uVar17 = FUN_1010_02c0((int)*puVar6,(int)((ulong)*puVar6 >> 0x10));
              uVar14 = (undefined2)((ulong)uVar17 >> 0x10);
              iVar5 = (int)uVar17;
              if ((*(byte *)(piVar11 + 6) & 0x10) != 0) {
                puVar6 = (undefined4 *)FUN_1010_0000(&local_a,piVar11[4],1);
                FUN_1170_01d2(0xc,(int)*puVar6,(int)((ulong)*puVar6 >> 0x10));
              }
              if (0x40 < *(long *)(piVar11 + 8)) {
                (piVar11 + 8)[0] = 0x40;
                (piVar11 + 8)[1] = 0;
              }
              FUN_1088_057a(*(undefined4 *)(piVar11 + 8),uVar17,(int)*(undefined4 *)(piVar11 + 10),
                            (int)((ulong)*(undefined4 *)(piVar11 + 10) >> 0x10));
              if ((*(byte *)(piVar11 + 6) & 1) != 0) {
                *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) | 4;
              }
              if ((*(byte *)(piVar11 + 6) & 2) != 0) {
                *(byte *)(iVar5 + 0xc) = *(byte *)(iVar5 + 0xc) | 8;
              }
              if ((*(byte *)(piVar11 + 6) & 4) == 0) {
                return;
              }
              if (*(char *)(iVar5 + 0xe) != '\x01') {
                return;
              }
              FUN_14a8_00fa(iVar5 + 0x14,uVar14);
              return;
            }
          }
        }
      }
LAB_1598_0c8a:
      piVar11[1] = 0x19;
      return;
    }
    puVar6 = (undefined4 *)FUN_1010_0000(&local_6,piVar11[4],1);
    FUN_11a8_0dec((int)*puVar6,(int)((ulong)*puVar6 >> 0x10));
    iVar9 = DAT_1610_2d6a;
    if (DAT_1610_2d6a == 0) {
      puVar6 = (undefined4 *)FUN_1010_0000(&local_6,piVar11[4],1);
      cVar3 = FUN_11a8_0a02((int)*puVar6,(int)((ulong)*puVar6 >> 0x10));
      iVar9 = DAT_1610_2d6a;
      if (cVar3 != '\0') goto LAB_1598_0fc5;
    }
    goto LAB_1598_0c2d;
  case 8:
    if ((piVar11[7] & 0x40U) == 0) {
      iVar9 = (int)uVar8 << 8;
    }
    else {
      iVar9 = (int)CONCAT31(uVar8,1);
    }
    iVar9 = FUN_1598_0a76(iVar9,(int)*(undefined4 *)(piVar11 + 10),
                          (int)((ulong)*(undefined4 *)(piVar11 + 10) >> 0x10));
LAB_1598_0c2d:
    piVar11[1] = iVar9;
    break;
  case 9:
    iVar5 = piVar11[6];
    if (piVar11[7] == 0) {
      iVar10 = (int)DAT_1610_29f8;
      uVar13 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
      if (iVar5 == 1) {
        FUN_1078_0000(*(undefined2 *)(iVar10 + 0x16f4),iVar10,uVar13);
        FUN_1430_0174((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
        *(undefined1 *)((int)DAT_1610_29f8 + 0x16fc) = 1;
        cVar3 = FUN_1030_0370((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
        if (cVar3 == '\0') {
          FUN_1430_0060(DAT_1610_2b2c,DAT_1610_2b30,(int)DAT_1610_29f8 + 0x648,DAT_1610_29f8._2_2_,
                        (int)DAT_1610_29f8,DAT_1610_29f8._2_2_);
          uVar13 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
          *(undefined4 *)((int)DAT_1610_29f8 + 0x14) = *(undefined4 *)((int)DAT_1610_29f8 + 4);
          FUN_1430_090c((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
          return;
        }
      }
      else {
        if (iVar5 == 2) {
          FUN_1430_0174(iVar10,uVar13);
          uVar13 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
          *(undefined4 *)((int)DAT_1610_29f8 + 0x10) = *(undefined4 *)((int)DAT_1610_29f8 + 0x14);
          uVar13 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
          puVar12 = (undefined4 *)((int)DAT_1610_29f8 + 0xc78);
          puVar6 = (undefined4 *)((int)DAT_1610_29f8 + 0x18);
          for (iVar9 = 300; iVar9 != 0; iVar9 = iVar9 + -1) {
            puVar1 = puVar12;
            puVar12 = puVar12 + 1;
            puVar15 = puVar6;
            puVar6 = puVar6 + 1;
            *puVar1 = *puVar15;
          }
          FUN_1430_090c((int)DAT_1610_29f8,uVar13);
          FUN_1218_0b4a((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
          FUN_1430_0e5a((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
          FUN_1430_0b28((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
          return;
        }
        if (iVar5 == 3) {
          uVar14 = *(undefined2 *)(iVar10 + 0x16f4);
          cVar3 = FUN_1030_0370(iVar10,uVar13);
          if (cVar3 == '\0') {
            _local_6 = CONCAT22(uVar14,local_6);
            do {
              FUN_1030_03a6(0,(int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
              cVar3 = FUN_1030_0370((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
            } while (cVar3 == '\0');
          }
          FUN_1030_03a6(1,(int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
          FUN_1078_0822(0,0,uVar14);
          return;
        }
        if (iVar5 == 4) {
          FUN_1430_0174(iVar10,uVar13);
          FUN_1430_090c((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
          FUN_1430_0e5a((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
          FUN_1430_0b28((int)DAT_1610_29f8,(int)((ulong)DAT_1610_29f8 >> 0x10));
          uVar13 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
          FUN_1078_0000(*(undefined2 *)((int)DAT_1610_29f8 + 0x16f4),(int)DAT_1610_29f8,uVar13);
          return;
        }
      }
    }
    break;
  case 10:
    if (((0 < *(long *)(piVar11 + 4)) && (*(long *)(piVar11 + 4) < 9)) && (*(char *)0x913c != '\0'))
    {
      FUN_1010_0546(&local_a,unaff_SS);
      FUN_1010_0592((int)*(undefined4 *)0x9152,(int)((ulong)*(undefined4 *)0x9152 >> 0x10));
      uVar14 = extraout_DX;
      uVar7 = FUN_10f0_0226();
      FUN_14b0_0a6c(piVar11[4]);
      uVar17 = *(undefined4 *)((int)*(undefined4 *)0x9152 + 0x3a);
      local_5a = CONCAT22(uVar14,uVar7);
      FUN_12c0_0000(uVar7,uVar14,(int)uVar17,(int)((ulong)uVar17 >> 0x10));
      *(undefined4 *)(piVar11 + 10) = local_5a;
      uVar14 = extraout_DX_00;
      uVar7 = FUN_1600_5108();
      FUN_10b8_05e8(uVar7,uVar14);
      piVar11[1] = 0;
      FUN_1010_0592((int)local_a,(int)((ulong)local_a >> 0x10));
      return;
    }
    piVar11[1] = -0x32;
  }
  return;
}


