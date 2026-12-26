
/* ==== FUN_1370_0b3c @ 1370:0b3c ==== 
 * signature: undefined __stdcall16far FUN_1370_0b3c(void)
 * body: 1370:0b3c-1370:0b5c;1370:0b5e-1370:0e58;1370:0e5a-1370:0eaa;1370:0eac-1370:0f10;1370:0f12-1370:0f6c
 */

void __stdcall16far
FUN_1370_0b3c(int param_1,char *param_2,undefined4 *param_3,undefined2 param_4,ulong param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char cVar5;
  code *pcVar6;
  int iVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  undefined2 uVar11;
  int extraout_DX;
  char *pcVar12;
  char *pcVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined2 uVar16;
  undefined2 unaff_SS;
  double *pdVar17;
  undefined8 local_2a;
  int local_22;
  undefined2 uStack_20;
  int local_1a;
  uint local_a;
  int iStack_8;
  undefined4 local_6;
  
  if (param_1 == 0xb) {
    FUN_1008_0612(0x3f,0x3f,0x1610);
    uVar2 = *param_3;
    uVar3 = param_3[1];
    local_2a = (double)CONCAT44(uVar3,uVar2);
    uVar11 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar7 = FUN_1230_0742(uVar2,(int)uVar3,uVar11);
    pcVar12 = (char *)param_2;
    uVar16 = (undefined2)((ulong)param_2 >> 0x10);
    if (iVar7 == 0) {
      iVar7 = FUN_1370_0ace(0,uVar2,(int)uVar3,uVar11);
      if (iVar7 < 0) {
        if (local_2a == 0.0) {
          pcVar12[5] = '0';
          pcVar12[4] = '\x01';
          (pcVar12 + 2)[0] = '\0';
          (pcVar12 + 2)[1] = '\0';
          *param_2 = '\0';
          return;
        }
        *param_2 = local_2a < 0.0;
        if (local_2a < 0.0) {
          local_2a = -local_2a;
        }
        FUN_1008_05cc(0x1230);
        thunk_FUN_1008_2de4();
        local_1a = FUN_1008_0440();
        pdVar17 = (double *)
                  FUN_1230_0c1a(&local_a,local_1a,local_1a >> 0xf,*(undefined4 *)0x1ef0,
                                (int)*(undefined4 *)0x1ef4,
                                (int)((ulong)*(undefined4 *)0x1ef4 >> 0x10));
        uVar11 = (undefined2)((ulong)pdVar17 >> 0x10);
        if (*(double *)0x1ef0 <= local_2a / *(double *)pdVar17) {
          local_1a = local_1a + 1;
        }
        uVar8 = FUN_1008_0440();
        local_6 = CONCAT22(uVar11,uVar8);
        pcVar6 = (code *)swi(0x3d);
        (*pcVar6)();
        iVar7 = extraout_DX;
        FUN_1008_0548();
        local_a = FUN_1008_0440();
        iStack_8 = iVar7;
        if ((iVar7 < 0x3b9a) || ((iVar7 < 0x3b9b && (local_a < 0xca00)))) {
          _WSPRINTF();
          _WSPRINTF((uint *)&UINT_1610_1740,pcVar12 + 0xe,uVar16,0x85a);
        }
        else {
          local_6 = local_6 + 1;
          if (999999999 < local_6) {
            local_6 = 100000000;
            local_1a = local_1a + 1;
          }
          uVar11 = (undefined2)((ulong)local_6 >> 0x10);
          _WSPRINTF();
          _WSPRINTF((uint *)&UINT_1610_1740,pcVar12 + 0xe,uVar16,(undefined2 *)&DAT_1610_2d3e,0x1608
                    ,uVar11);
        }
        uVar10 = 0xffff;
        pcVar13 = pcVar12 + 5;
        do {
          if (uVar10 == 0) break;
          uVar10 = uVar10 - 1;
          pcVar4 = pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (*pcVar4 != '\0');
        pcVar13 = pcVar12 + 5 + (~uVar10 - 1);
        if (pcVar13 < pcVar12 + 0x19) {
          iVar7 = 0x19 - (int)pcVar13;
          for (uVar10 = (uint)(pcVar12 + iVar7) >> 1; uVar10 != 0; uVar10 = uVar10 - 1) {
            pcVar4 = pcVar13;
            pcVar13 = pcVar13 + 2;
            pcVar4[0] = '0';
            pcVar4[1] = '0';
          }
          if (((uint)(pcVar12 + iVar7) & 1) != 0) {
            *pcVar13 = '0';
          }
        }
        pcVar13 = pcVar12 + 0x16;
        cVar5 = *pcVar13;
        while (cVar5 == '0') {
          pcVar13 = pcVar13 + -1;
          cVar5 = *pcVar13;
        }
        if (*pcVar13 == '.') {
          pcVar13 = pcVar13 + -1;
        }
        pcVar12[4] = (char)(pcVar13 + (-5 - (int)pcVar12)) + '\x01';
        *(int *)(pcVar12 + 2) = -((int)(pcVar13 + (-5 - (int)pcVar12)) - local_1a);
        if (param_5 == 0) {
          return;
        }
        local_22 = (int)param_5;
        uStack_20 = (undefined2)(param_5 >> 0x10);
        if (*(int *)(pcVar12 + 2) < 0) {
          iVar9 = *(int *)(local_22 + 2) + *(int *)(pcVar12 + 2);
          iVar7 = iVar9 + (uint)(byte)pcVar12[4];
          *(int *)(pcVar12 + 2) = *(int *)(pcVar12 + 2) - iVar9;
          if (iVar7 < 1) {
            if ((iVar7 == 0) && (0x34 < (byte)pcVar12[5])) {
              cVar5 = '1';
            }
            else {
              cVar5 = '0';
            }
            pcVar13 = pcVar12 + 5;
            puVar14 = (undefined4 *)&DAT_1610_2d48;
            for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
              pcVar4 = pcVar13;
              pcVar13 = pcVar13 + 4;
              puVar1 = puVar14;
              puVar14 = puVar14 + 1;
              *(undefined4 *)pcVar4 = *puVar1;
            }
            *(undefined2 *)pcVar13 = *(undefined2 *)puVar14;
            pcVar13[2] = *(char *)((int)puVar14 + 2);
            pcVar12[*(int *)(local_22 + 2) + 4] = cVar5;
            iVar7 = *(int *)(local_22 + 2);
            *(int *)(pcVar12 + 2) = -iVar7;
          }
          else if ((iVar9 < 0) && (iVar9 = iVar7, 0x34 < (byte)pcVar12[iVar7 + 5])) {
            while ((iVar15 = iVar9 + -1, -1 < iVar15 && (pcVar12[iVar9 + 4] == '9'))) {
              pcVar12[iVar9 + 4] = '0';
              iVar9 = iVar15;
            }
            if (iVar15 < 0) {
              pcVar12[5] = '1';
              pcVar12[iVar7 + 5] = '0';
              *(int *)(pcVar12 + 2) = *(int *)(pcVar12 + 2) + -1;
              iVar7 = iVar7 + 2;
            }
            else {
              pcVar12[iVar9 + 4] = pcVar12[iVar9 + 4] + '\x01';
            }
          }
        }
        else {
          iVar7 = (uint)(byte)pcVar12[4] + *(int *)(local_22 + 2) + *(int *)(pcVar12 + 2);
          *(int *)(pcVar12 + 2) = -*(int *)(local_22 + 2);
        }
        iVar9 = iVar7 + -0x14;
        if (0 < iVar9) {
          iVar7 = iVar7 - iVar9;
          *(int *)(pcVar12 + 2) = *(int *)(pcVar12 + 2) + iVar9;
        }
        iVar9 = iVar7 + -0x12;
        if (0 < iVar9) {
          iVar7 = iVar7 - iVar9;
          *(int *)(pcVar12 + 2) = *(int *)(pcVar12 + 2) + iVar9;
        }
        pcVar12[4] = (char)iVar7;
        return;
      }
      pcVar12[5] = 'N';
    }
    else {
      pcVar12[5] = 'I';
    }
    pcVar12[4] = '\x01';
    (pcVar12 + 2)[0] = '\0';
    (pcVar12 + 2)[1] = '\0';
    *param_2 = '\x01' - ((param_5 & 0x8000) == 0);
  }
  else {
    FUN_1370_0a4e(0x2d5b,0x1608);
  }
  return;
}


