
/* ==== FUN_0041ccb0 @ 0041ccb0 ==== 
 * signature: undefined __stdcall FUN_0041ccb0(int * param_1)
 * body: 0041ccb0-0041d0b9
 */

void FUN_0041ccb0(int *param_1)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  short sVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 unaff_EBP;
  int *piVar9;
  undefined4 unaff_EDI;
  size_t sVar10;
  uint **ppuVar11;
  bool bVar12;
  uint *local_40 [6];
  char local_28 [40];
  
  piVar9 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    sVar10 = *(size_t *)((int)param_1 + 0x16);
    if ((int)sVar10 < 0xf) {
      if ((int)sVar10 < 0xe) {
        FUN_004a37c0((int)piVar9);
      }
    }
    else {
      sVar10 = 0xe;
    }
    uVar5 = FUN_00413310(*(int **)((int)param_1 + 10),(char *)(piVar9 + 6),sVar10);
    DAT_005125be = (short)uVar5;
    FUN_00450540((int)piVar9);
    return;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0xe;
    return;
  case 2:
    ppuVar11 = local_40;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *ppuVar11 = (uint *)*piVar9;
      piVar9 = piVar9 + 1;
      ppuVar11 = ppuVar11 + 1;
    }
    FUN_00450540((int)local_40);
    uVar5 = FUN_004a9710(*(int **)((int)param_1 + 10),local_28,0xe);
    DAT_005125be = (short)uVar5;
    return;
  case 3:
    piVar1 = *(int **)((int)param_1 + 10);
    piVar3 = piVar9 + 5;
    FUN_00422020(param_1,piVar1,2);
    if (*piVar3 != 0) {
      FUN_00457f10(piVar3,(short)piVar1[3]);
      iVar8 = FUN_00434230((int)piVar1);
      if (iVar8 < 0x4b8) {
        FUN_004caa50(piVar3,(short)param_1[1]);
      }
      if (*(int *)((int)param_1 + 0x16) != 0) {
        FUN_004caa50(piVar3,(short)param_1[1]);
        FUN_004a3690(piVar9,param_1[1],unaff_EBP,unaff_EDI);
        return;
      }
    }
    break;
  case 4:
    if ((*(int *)((int)param_1 + 0x16) == 0) || (puVar2 = (uint *)piVar9[5], puVar2 == (uint *)0x0))
    {
      FUN_004a3820(param_1);
      return;
    }
    local_40[0] = FUN_004161d0(puVar2,1);
    if (local_40[0] != (uint *)0x0) {
      FUN_004caa70(local_40,(short)param_1[1]);
      piVar9[5] = (int)local_40[0];
      FUN_004a3820(param_1);
      piVar9[5] = (int)puVar2;
      FUN_0040eb00(local_40[0]);
      return;
    }
    break;
  default:
    FUN_0040d940(param_1);
    return;
  case 7:
  case 8:
  case 9:
  case 0x13:
    FUN_00407ca0(param_1);
    return;
  case 10:
    **(undefined4 **)((int)param_1 + 10) = 0x53435657;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0xb:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x53435657;
    return;
  case 0xd:
    FUN_0040a110(param_1[1]);
    FUN_00410cf0(piVar9 + 5);
    *(byte *)((int)piVar9 + 0xd) = *(byte *)((int)piVar9 + 0xd) & 0xf7;
    return;
  case 0xe:
    FUN_004a3520(param_1);
    if (piVar9[5] != 0) {
      FUN_004a37c0((int)piVar9);
      FUN_004caa50(piVar9 + 5,(short)param_1[1]);
      FUN_004a3690(piVar9,param_1[1],unaff_EBP,unaff_EDI);
      return;
    }
    break;
  case 0xf:
    sVar4 = FUN_004a3560(*(int **)((int)param_1 + 10),piVar9,param_1[1]);
    *(int *)((int)param_1 + 0x1a) = (int)sVar4;
    if (sVar4 != 0) {
LAB_0041cf10:
      FUN_0042a4d0(param_1[1],(undefined4 *)*param_1);
      return;
    }
    if ((uint *)piVar9[5] != (uint *)0x0) {
      puVar6 = FUN_004161d0((uint *)piVar9[5],1);
      piVar9[5] = (int)puVar6;
      bVar12 = DAT_0051bc2c != 0;
      *(int *)((int)param_1 + 0x1a) = (int)DAT_0051bc2c;
      if (bVar12) goto LAB_0041cf10;
    }
    break;
  case 0x11:
    piVar3 = piVar9 + 5;
    FUN_004a3540(param_1);
    puVar2 = (uint *)*piVar3;
    iVar8 = FUN_0041adc0(puVar2,1);
    *piVar3 = iVar8;
    FUN_00414330(puVar2);
    if (*piVar3 == 0) {
      DAT_005125be = -0x6c;
    }
    else {
      FUN_00457f10(piVar3,0);
      if (*piVar3 == 0) {
        DAT_005125be = -0x6c;
      }
      else {
        FUN_004a37c0((int)piVar9);
        FUN_004caa50(piVar3,(short)param_1[1]);
        FUN_004a3690(piVar9,param_1[1],unaff_EBP,unaff_EDI);
        if (DAT_005125be == 0) {
          return;
        }
      }
    }
    sVar4 = DAT_005125be;
    FUN_00413e90(param_1,0xc);
    DAT_005125be = sVar4;
    *(int *)((int)param_1 + 0x1a) = (int)sVar4;
    return;
  case 0x12:
    FUN_00407ca0(param_1);
    return;
  case 0x15:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x40;
    if (((*(byte *)((int)piVar9 + 0xd) & 8) != 0) && ((uint *)piVar9[5] != (uint *)0x0)) {
      iVar8 = FUN_00410d10((uint *)piVar9[5]);
      *(int *)((int)param_1 + 0x1a) = iVar8 + 0x40;
      return;
    }
    break;
  case 0x16:
    uVar7 = FUN_004a37f0((short *)(piVar9 + 6));
    *(undefined4 *)((int)param_1 + 0x1a) = uVar7;
    return;
  case 0x17:
    iVar8 = piVar9[7];
    piVar3 = *(int **)((int)param_1 + 0x16);
    *piVar3 = piVar9[6];
    piVar3[1] = iVar8;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0x1e:
    piVar9 = *(int **)((int)param_1 + 10);
    iVar8 = *piVar9;
    if (iVar8 == 0x234) {
      *piVar9 = 0x240;
    }
    FUN_0040d940(param_1);
    if (iVar8 == 0x234) {
      *piVar9 = 0x234;
      return;
    }
    break;
  case 0x1f:
    piVar9 = *(int **)((int)param_1 + 10);
    iVar8 = *piVar9;
    if (iVar8 == 0x234) {
      *piVar9 = 0x240;
    }
    FUN_0040d940(param_1);
    if (iVar8 == 0x234) {
      *piVar9 = 0x234;
      return;
    }
    break;
  case 0x22:
    FUN_0040d940(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar8 = FUN_004a38b0(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar8;
    }
  }
  return;
}


