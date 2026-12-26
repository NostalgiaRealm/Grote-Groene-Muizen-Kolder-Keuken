
/* ==== FUN_00492d80 @ 00492d80 ==== 
 * signature: uint __stdcall FUN_00492d80(int * param_1, short param_2, short param_3)
 * body: 00492d80-00492f7a
 */

uint FUN_00492d80(int *param_1,short param_2,short param_3)

{
  short sVar1;
  ushort uVar2;
  short *psVar3;
  byte bVar4;
  short sVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  uint in_EAX;
  int *piVar9;
  uint uVar10;
  undefined2 extraout_var;
  short sVar12;
  int iVar13;
  short *psVar14;
  uint uVar15;
  ushort local_10;
  short local_8;
  short local_6;
  int local_4;
  int iVar11;
  
  if (param_3 < *(short *)*param_1) {
    return in_EAX & 0xffff0000;
  }
  bVar4 = FUN_00408120((int)param_1);
  psVar3 = (short *)*param_1;
  piVar9 = (int *)FUN_00415cc0(param_1);
  if ((psVar3[0xc] == -1) && (psVar3[0x28] == -1)) {
    psVar14 = (short *)**(int **)(*piVar9 + 8);
  }
  else {
    local_8 = psVar3[0xc];
    psVar14 = &local_8;
    local_6 = psVar3[0xd];
  }
  sVar1 = psVar3[0x2f];
  uVar8 = psVar3[0x1e];
  sVar5 = *psVar3;
  sVar12 = 0;
  if (0 < sVar1) {
    do {
      sVar5 = sVar5 + *psVar14;
      if (param_3 <= sVar5) break;
      if (psVar14 != &local_8) {
        psVar14 = psVar14 + 2;
      }
      sVar12 = sVar12 + 1;
    } while (sVar12 < sVar1);
  }
  if (sVar12 == sVar1) {
    uVar15 = (uint)uVar8;
  }
  else {
    iVar13 = (int)sVar12;
    uVar2 = psVar3[iVar13 + 0x30];
    uVar15 = (uint)uVar2;
    local_10 = uVar8;
    if (iVar13 + 1 < (int)sVar1) {
      local_10 = psVar3[iVar13 + 0x31];
    }
    uVar10 = FUN_0041a190(param_1,uVar2);
    sVar1 = param_2 - (short)uVar10;
    if (psVar3[1] < sVar1) {
      iVar13 = **(int **)(psVar3 + 0x1f);
      local_4 = (int)(short)uVar2;
      while( true ) {
        sVar12 = (short)uVar15;
        uVar10 = FUN_00422330(param_1,iVar13,local_4,sVar12 - (short)local_4);
        sVar5 = (short)uVar10 + psVar3[1];
        if (((sVar1 <= sVar5) || ((short)uVar8 <= sVar12)) || (*(char *)(sVar12 + iVar13) == '\r'))
        break;
        if (DAT_0051bbd8 == 0) {
          iVar11 = sVar12 + 1;
          uVar6 = *(ushort *)(*param_1 + 0x3c);
          if (iVar11 <= (short)uVar6) {
            uVar6 = (ushort)iVar11;
          }
        }
        else {
          iVar11 = FUN_004f2ff0(param_1,sVar12);
          uVar6 = (ushort)iVar11;
        }
        if ((uVar6 == local_10) && (uVar6 != uVar8)) break;
        uVar15 = (uint)uVar6;
      }
      if ((sVar12 != 0) && (((short)uVar2 < sVar12 && (sVar12 < (short)local_10)))) {
        local_4._0_2_ = sVar5;
        sVar7 = FUN_0048d5e0();
        local_4._0_2_ = (short)local_4 - sVar7;
        if ((int)sVar1 <= ((int)sVar5 - (int)(short)local_4) / 2 + (int)(short)local_4) {
          if (DAT_0051bbd8 == 0) {
            uVar15 = (int)sVar12 - 1;
            if ((int)uVar15 < 1) {
              uVar15 = 0;
            }
          }
          else {
            uVar8 = FUN_004f2f50(param_1,sVar12);
            uVar15 = (uint)uVar8;
          }
        }
      }
    }
  }
  FUN_00408150((int)param_1,bVar4);
  return CONCAT22(extraout_var,(short)uVar15);
}


