
/* ==== FUN_1060_11e8 @ 1060:11e8 ==== 
 * signature: undefined __stdcall16far FUN_1060_11e8(void)
 * body: 1060:11e8-1060:125c;1060:125e-1060:1296;1060:1298-1060:12b2;1060:12b4-1060:12b8;1060:12ba-1060:12be;1060:12c0-1060:12c4;1060:12c6-1060:12ca;1060:12cc-1060:12d8;1060:12da-1060:1370;1060:1372-1060:1410;1060:1412-1060:1458;1060:145a-1060:1460;1060:1462-1060:14aa
 */

void __stdcall16far FUN_1060_11e8(int param_1)

{
  undefined4 *puVar1;
  code **ppcVar2;
  byte bVar3;
  code *pcVar4;
  int *piVar5;
  double dVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  uint uVar10;
  long *plVar11;
  int iVar12;
  int iVar13;
  code **ppcVar14;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  int iVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38 [8];
  code *local_28;
  code *pcStack_26;
  undefined2 local_24;
  char local_22;
  byte local_21;
  byte abStack_20 [6];
  long local_1a;
  long lStack_16;
  byte *local_12;
  undefined2 *local_c;
  int iStack_6;
  int iStack_4;
  
  uVar20 = DAT_1610_2156;
  piVar5 = (int *)*(undefined4 *)0x87a0;
  iVar18 = ((int *)piVar5)[1];
  puVar9 = (undefined4 *)(*piVar5 + param_1 * 0xe + 0x14);
  ppcVar14 = &local_28;
  for (iVar12 = 3; iVar12 != 0; iVar12 = iVar12 + -1) {
    ppcVar2 = ppcVar14;
    ppcVar14 = ppcVar14 + 2;
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *(undefined4 *)ppcVar2 = *puVar1;
  }
  *ppcVar14 = *(code **)puVar9;
  *(undefined2 *)0x8840 = local_24;
  uVar10 = (uint)local_22;
  _local_12 = (byte *)CONCAT22(unaff_SS,&local_21);
  if (uVar10 == 0x2d) {
    if ((*(uint *)0x8786 & 0x8000) != 0) {
      iVar18 = 0x1c;
      goto LAB_1060_1252;
    }
LAB_1060_125e:
    uVar10 = 0;
  }
  else {
    if (uVar10 == 0x2a) goto LAB_1060_125e;
    if ((*(uint *)0x8786 & 0x8000) == 0) {
      iVar18 = 0x1b;
      goto LAB_1060_1252;
    }
    if (uVar10 == 0x78) goto LAB_1060_125e;
    if (uVar10 < 0x79) {
      if (local_22 == 'd') {
        uVar10 = 4;
      }
      else if (local_22 == 'f') {
        uVar10 = 9;
      }
      else if (local_22 == 'o') {
        uVar10 = 3;
      }
      else if (local_22 == 's') {
        uVar10 = 1;
      }
    }
  }
  iVar18 = (int)(char)local_21;
  _local_12 = (byte *)CONCAT22(unaff_SS,abStack_20);
  iVar12 = iVar18 + -0x30;
  if ((iVar12 < 0) || (*(int *)0x8784 == iVar12)) {
    if (uVar10 == 0) {
      (*local_28)();
      return;
    }
    local_40 = (int *)CONCAT22(uVar20,(int *)0x8784);
    local_3c = (undefined4 *)CONCAT22(uVar20,(undefined4 *)0x8774);
    piVar5 = (int *)*(undefined4 *)0x8774;
    iVar13 = ((int *)piVar5)[1];
    local_44 = (int *)CONCAT22(DAT_1610_2156,(int *)0x877c);
    plVar11 = (long *)(*(int *)0x877c - (*(int *)0x8784 * 8 - *piVar5));
    iStack_4 = 0;
    iStack_6 = iVar13;
    if (0 < iVar12) {
      local_c = local_38;
      do {
        pbVar8 = _local_12;
        uVar7 = (ulong)_local_12 >> 0x10;
        _local_12 = (byte *)CONCAT22((int)uVar7,local_12 + 1);
        bVar3 = *pbVar8;
        if (bVar3 == 0x73) {
          if (*plVar11 != 1) {
            uVar20 = 10;
            goto LAB_1060_13e9;
          }
LAB_1060_141c:
          uVar20 = (undefined2)plVar11[1];
          iVar13 = *(int *)((int)plVar11 + 6);
        }
        else {
          if (0x73 < bVar3) goto LAB_1060_141c;
          if (bVar3 != 100) {
            if (bVar3 == 0x66) {
              if (*plVar11 == 4) {
                dVar6 = (double)plVar11[1];
                uVar20 = SUB82(dVar6,0);
                uVar16 = (undefined2)((qword)dVar6 >> 0x10);
                uVar17 = (undefined2)((qword)dVar6 >> 0x20);
                uVar19 = (undefined2)((qword)dVar6 >> 0x30);
                pcVar4 = (code *)swi(0x3d);
                (*pcVar4)(uVar16,uVar17,uVar19);
                unaff_CS = 0x10e8;
                FUN_10e8_1690(&local_1a,unaff_SS,uVar20,uVar16,uVar17,uVar19);
                piVar5 = (int *)*local_3c;
                iStack_6 = ((int *)piVar5)[1];
                plVar11 = (long *)((iStack_4 - *local_40) * 8 + *piVar5 + *local_44);
                *plVar11 = local_1a;
                plVar11[1] = lStack_16;
              }
              else if (*plVar11 != 9) {
                uVar20 = 8;
                goto LAB_1060_13e9;
              }
            }
            else if ((bVar3 == 0x6f) && (*plVar11 != 3)) {
              uVar20 = 0xc;
LAB_1060_13e9:
              FUN_1500_64c2((int)*(long *)CONCAT22(iStack_6,plVar11),
                            (int)((ulong)*(long *)CONCAT22(iStack_6,plVar11) >> 0x10),
                            (int)plVar11[1],(int)((ulong)plVar11[1] >> 0x10),uVar20);
              return;
            }
            goto LAB_1060_141c;
          }
          if (*plVar11 != 9) {
            if (*plVar11 != 4) {
              uVar20 = 7;
              goto LAB_1060_13e9;
            }
            goto LAB_1060_141c;
          }
          unaff_CS = 0x1008;
          uVar20 = FUN_1008_0440();
        }
        *local_c = uVar20;
        local_c[1] = iVar13;
        local_c = local_c + 2;
        plVar11 = plVar11 + 2;
        iStack_4 = iStack_4 + 1;
      } while (iStack_4 < iVar12);
    }
    uVar15 = CONCAT22(iStack_4,iStack_6);
    if ((((iVar18 == 0x30) || (iVar12 == 1)) || (iVar12 == 2)) || ((iVar12 == 3 || (iVar12 == 4))))
    {
      uVar15 = (*local_28)(unaff_CS);
    }
    FUN_1078_0258(uVar15,uVar10);
    return;
  }
  iVar18 = iVar18 + -0x1c;
LAB_1060_1252:
  FUN_1500_64f4(iVar18);
  return;
}


