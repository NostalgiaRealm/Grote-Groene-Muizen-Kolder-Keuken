
/* ==== FUN_0040e5e0 @ 0040e5e0 ==== 
 * signature: undefined __stdcall FUN_0040e5e0(int * param_1)
 * body: 0040e5e0-0040ea5e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040e5e0(int *param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  short sVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  size_t sVar11;
  int *piVar12;
  char cVar13;
  short local_48;
  short local_44;
  int local_40 [6];
  char local_28 [40];
  
  piVar8 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    sVar11 = *(size_t *)((int)param_1 + 0x16);
    if (0x1e < (int)sVar11) {
      sVar11 = 0x1e;
    }
    uVar7 = FUN_00413310(*(int **)((int)param_1 + 10),(char *)(piVar8 + 6),sVar11);
    DAT_005125be = (undefined2)uVar7;
    FUN_004370d0((int)piVar8);
    if (sVar11 == 0x1e) {
      uVar4 = FUN_00421b20((short)piVar8[0xd]);
      *(undefined2 *)(piVar8 + 0xd) = uVar4;
    }
    if (*(char *)((int)piVar8 + 0x1b) != '\0') {
      if ((int)*(short *)((int)piVar8 + 0x2a) - (int)*(short *)((int)piVar8 + 0x26) !=
          (int)*(short *)((int)piVar8 + 0x2e)) {
        *(short *)((int)piVar8 + 0x2a) =
             *(short *)((int)piVar8 + 0x2e) + *(short *)((int)piVar8 + 0x26);
        return;
      }
    }
    break;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x1c;
    return;
  case 2:
    if ((int *)piVar8[4] != (int *)0x0) {
      *(undefined2 *)(piVar8 + 7) = *(undefined2 *)(*(int *)piVar8[4] + 0x3a);
    }
    piVar12 = local_40;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar12 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar12 = piVar12 + 1;
    }
    FUN_004370d0((int)local_40);
    uVar7 = FUN_004a9710(*(int **)((int)param_1 + 10),local_28,0x1c);
    DAT_005125be = (short)uVar7;
    return;
  case 3:
    FUN_0040d940(param_1);
    if (piVar8[5] != 0) {
      FUN_004251f0(param_1);
      return;
    }
    break;
  case 4:
    iVar10 = FUN_00412ce0((short)param_1[1]);
    piVar12 = *(int **)(iVar10 + 10);
    FUN_004c4ab0(piVar12,param_1[1]);
    iVar10 = 1;
    cVar13 = '\x01';
    puVar6 = (uint *)FUN_004a6100((int *)piVar8[4]);
    FUN_004a3180(param_1,*(int **)((int)param_1 + 10),puVar6,cVar13,iVar10);
    FUN_00423b50(piVar12,param_1[1]);
    return;
  default:
    FUN_0040d940(param_1);
    return;
  case 7:
  case 8:
  case 9:
  case 0x12:
  case 0x13:
    FUN_00407ca0(param_1);
    return;
  case 10:
    **(undefined4 **)((int)param_1 + 10) = 0x53545854;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0xb:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x54455854;
    return;
  case 0xc:
    FUN_00435590(param_1[1]);
    FUN_0040d940(param_1);
    return;
  case 0xd:
    FUN_0040a110(param_1[1]);
    FUN_00435570(piVar8 + 4);
    piVar8[5] = 0;
    *(byte *)((int)piVar8 + 0xd) = *(byte *)((int)piVar8 + 0xd) & 0xf7;
    return;
  case 0xe:
    FUN_004a3520(param_1);
    if (piVar8[5] == 0) {
      iVar10 = FUN_00412cc0(0);
      piVar8[5] = iVar10;
    }
    FUN_0049a6b0(param_1[1],'\x01');
    return;
  case 0xf:
    sVar5 = FUN_004a3560(*(int **)((int)param_1 + 10),piVar8,param_1[1]);
    *(int *)((int)param_1 + 0x1a) = (int)sVar5;
    if (sVar5 == 0) {
      uVar7 = FUN_004a6240(piVar8 + 4);
      *(int *)((int)param_1 + 0x1a) = (int)(short)uVar7;
      piVar8[5] = *(int *)(*(int *)piVar8[4] + 0x3e);
      return;
    }
    FUN_0042a4d0(param_1[1],piVar8);
    return;
  case 0x10:
    FUN_004a61f0((int)piVar8);
    FUN_004a32e0(piVar8);
    FUN_004a6220((int)piVar8);
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0x11:
    FUN_004a3540(param_1);
    FUN_004a63e0(param_1);
    FUN_004a6480((int)piVar8);
    return;
  case 0x15:
    FUN_0040d940(param_1);
    if (piVar8[4] != 0) {
      iVar10 = FUN_00402540(piVar8[4]);
      *(int *)((int)param_1 + 0x1a) = *(int *)((int)param_1 + 0x1a) + iVar10;
      piVar8 = (int *)FUN_00415cc0((int *)piVar8[4]);
      if (piVar8 != (int *)0x0) {
        iVar10 = FUN_00402540((int)piVar8);
        *(int *)((int)param_1 + 0x1a) = *(int *)((int)param_1 + 0x1a) + iVar10;
        iVar10 = FUN_00402540(*(int *)(*piVar8 + 4));
        *(int *)((int)param_1 + 0x1a) = *(int *)((int)param_1 + 0x1a) + iVar10;
        iVar10 = FUN_00402540(*(int *)(*piVar8 + 8));
        *(int *)((int)param_1 + 0x1a) = *(int *)((int)param_1 + 0x1a) + iVar10;
        iVar10 = FUN_00402540(*(int *)(*piVar8 + 0x10));
        *(int *)((int)param_1 + 0x1a) = *(int *)((int)param_1 + 0x1a) + iVar10;
        return;
      }
    }
    break;
  case 0x17:
    uVar9 = *(undefined4 *)((int)piVar8 + 0x2a);
    puVar2 = *(undefined4 **)((int)param_1 + 0x16);
    *puVar2 = *(undefined4 *)((int)piVar8 + 0x26);
    puVar2[1] = uVar9;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0x1e:
    piVar8 = *(int **)((int)param_1 + 10);
    FUN_0040d940(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar10 = FUN_0041a960(param_1[1],piVar8);
      *(int *)((int)param_1 + 0x1a) = iVar10;
      return;
    }
    break;
  case 0x1f:
    piVar8 = *(int **)((int)param_1 + 10);
    FUN_0040d940(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      uVar9 = FUN_004a64e0(param_1[1],piVar8);
      *(undefined4 *)((int)param_1 + 0x1a) = uVar9;
      return;
    }
    break;
  case 0x20:
    FUN_0040d940(param_1);
    return;
  case 0x21:
    FUN_0040d940(param_1);
    return;
  case 0x22:
    FUN_0040d940(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82a)) {
      iVar10 = FUN_004a6c60(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar10;
      return;
    }
    break;
  case 0x23:
    FUN_0040d940(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf821) {
      iVar10 = FUN_004a73d0(*(int *)((int)param_1 + 10),param_1[1],(int)piVar8);
      *(int *)((int)param_1 + 0x1a) = iVar10;
      return;
    }
    break;
  case 0x28:
    psVar1 = (short *)((int)piVar8 + 0x26);
    uVar9 = **(undefined4 **)((int)param_1 + 10);
    uVar3 = (*(undefined4 **)((int)param_1 + 10))[1];
    *(undefined4 *)psVar1 = uVar9;
    *(undefined4 *)((int)piVar8 + 0x2a) = uVar3;
    FUN_00443200(param_1[1],'\x01');
    if (*(char *)((int)piVar8 + 0x1b) == '\0') {
      *(short *)((int)piVar8 + 0x2e) = *(short *)((int)piVar8 + 0x2a) - *psVar1;
    }
    else {
      local_44 = (short)uVar3;
      local_48 = (short)uVar9;
      *(short *)((int)piVar8 + 0x2e) = local_44 - local_48;
      *(undefined4 *)psVar1 = uVar9;
      *(undefined4 *)((int)piVar8 + 0x2a) = uVar3;
    }
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    _DAT_005125b0 = param_1[1];
    return;
  case 0x29:
    *(undefined4 *)((int)param_1 + 0x1a) = 2;
  }
  return;
}


