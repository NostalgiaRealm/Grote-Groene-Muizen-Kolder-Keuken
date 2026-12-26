
/* ==== FUN_0040b280 @ 0040b280 ==== 
 * signature: undefined __stdcall FUN_0040b280(int * param_1)
 * body: 0040b280-0040b702
 */

void FUN_0040b280(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  short sVar5;
  ushort uVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  size_t sVar12;
  int *piVar13;
  int *local_48;
  undefined4 local_44;
  int local_40 [7];
  char local_24 [36];
  
  piVar13 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    FUN_00434230(*(int *)((int)param_1 + 10));
    sVar12 = *(size_t *)((int)param_1 + 0x16);
    if (0x1c < (int)sVar12) {
      sVar12 = 0x1c;
    }
    uVar9 = FUN_00413310(*(int **)((int)param_1 + 10),(char *)(piVar13 + 7),sVar12);
    DAT_005125be = (undefined2)uVar9;
    FUN_00434270((int)piVar13);
    return;
  case 1:
    FUN_0049f450(param_1);
    if ((short)piVar13[7] < 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0x1c;
      return;
    }
    *(undefined4 *)((int)param_1 + 0x1a) = 0x16;
    return;
  case 2:
    sVar12 = 0x1c;
    if (-1 < (short)piVar13[7]) {
      sVar12 = 0x16;
    }
    piVar7 = local_40;
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *piVar7 = *piVar13;
      piVar13 = piVar13 + 1;
      piVar7 = piVar7 + 1;
    }
    FUN_00434270((int)local_40);
    uVar9 = FUN_004a9710(*(int **)((int)param_1 + 10),local_24,sVar12);
    DAT_005125be = (short)uVar9;
    return;
  case 3:
    FUN_00415930(param_1,*(int **)((int)param_1 + 10));
    return;
  case 4:
    FUN_0049f660(param_1,*(int **)((int)param_1 + 10));
    return;
  case 5:
    cVar3 = FUN_00414b80(piVar13);
    if (cVar3 != '\0') {
      FUN_0049f910(param_1);
      return;
    }
    FUN_0040d940(param_1);
    return;
  case 6:
    cVar3 = FUN_00414b80(piVar13);
    if (cVar3 == '\0') {
      FUN_0040d940(param_1);
      return;
    }
    if ((*(byte *)(piVar13 + 3) & 4) != 0) {
      FUN_00497d60(param_1);
      return;
    }
    break;
  case 7:
  case 8:
  case 9:
  case 0x12:
  case 0x13:
    FUN_00407ca0(param_1);
    return;
  case 10:
    **(undefined4 **)((int)param_1 + 10) = 0x42495444;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0xb:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x50494354;
    return;
  default:
    FUN_0040d940(param_1);
    return;
  case 0xd:
    FUN_0040d940(param_1);
    FUN_00431e10((int)piVar13);
    if ((short)piVar13[7] < 0) {
      FUN_0041fb50(piVar13 + 6);
      return;
    }
    break;
  case 0xe:
    FUN_004a3520(param_1);
    FUN_0049f820(param_1);
    return;
  case 0xf:
    FUN_0040d940(param_1);
    if (*(int *)((int)param_1 + 0x1a) == 0) {
      piVar13[4] = 0;
      FUN_0043ec20((byte *)((int)piVar13 + 0xf),1,'\0');
      FUN_0043ec20((byte *)((int)piVar13 + 0xf),2,'\0');
      if (((short)piVar13[7] < 0) && (sVar5 = FUN_004f49b0(piVar13 + 6), sVar5 != 0)) {
        FUN_0041fb50(piVar13 + 5);
        FUN_0042a4d0(param_1[1],(undefined4 *)*param_1);
        *(int *)((int)param_1 + 0x1a) = (int)sVar5;
        return;
      }
    }
    break;
  case 0x10:
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    local_48 = (int *)0x0;
    piVar7 = (int *)FUN_00425350(param_1[1]);
    iVar11 = FUN_00402540(*piVar7);
    bVar4 = FUN_004ab660(iVar11);
    if (bVar4) {
      if ((short)piVar7[2] < 0) {
        uVar6 = (ushort)*(byte *)((int)piVar13 + 0x33);
        iVar11 = FUN_0041ba40(DAT_005125f0,param_1[1]);
        local_48 = FUN_00404a80(iVar11,uVar6);
        if (local_48 != (int *)0x0) {
          local_40[0] = *(int *)(*(int *)piVar13[6] + 0x2a);
          *(int **)(*(int *)piVar13[6] + 0x2a) = local_48;
        }
      }
      puVar8 = (uint *)FUN_00412cc0(0x12);
      if (puVar8 != (uint *)0x0) {
        piVar1 = (int *)*puVar8;
        *piVar1 = *piVar7;
        piVar1[1] = piVar7[1];
        piVar1[2] = piVar7[2];
        piVar1[3] = piVar7[3];
        *(short *)(piVar1 + 4) = (short)piVar7[4];
        *(uint **)((int)param_1 + 10) = puVar8;
        FUN_00423ac0(param_1[1],'\0');
        FUN_004a3330(param_1,*(uint **)((int)param_1 + 10),0x42495444,1);
        FUN_00414330(puVar8);
      }
      if (local_48 != (int *)0x0) {
        *(int *)(*(int *)piVar13[6] + 0x2a) = local_40[0];
      }
      if (*(int *)((int)param_1 + 0x1a) == 0) {
        FUN_0043ec20((byte *)((int)piVar13 + 0xf),0,'\0');
        local_44 = *(undefined4 *)((int)piVar13 + 0x2e);
        uVar9 = FUN_00491530(4,0x52475054,&local_44);
        DAT_005125be = (short)uVar9;
        return;
      }
    }
    break;
  case 0x11:
    FUN_004a3540(param_1);
    FUN_0049f820(param_1);
    return;
  case 0x15:
    iVar11 = FUN_004159a0((short *)((int)piVar13 + 0x1e),*(ushort *)(piVar13 + 7));
    *(int *)((int)param_1 + 0x1a) = iVar11;
    return;
  case 0x17:
    uVar10 = *(undefined4 *)((int)piVar13 + 0x22);
    puVar2 = *(undefined4 **)((int)param_1 + 0x16);
    *puVar2 = *(undefined4 *)((int)piVar13 + 0x1e);
    puVar2[1] = uVar10;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0x1e:
    piVar13 = *(int **)((int)param_1 + 10);
    FUN_0040d940(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar11 = FUN_0049fa50(param_1[1],piVar13);
      *(int *)((int)param_1 + 0x1a) = iVar11;
      return;
    }
    break;
  case 0x1f:
    piVar13 = *(int **)((int)param_1 + 10);
    FUN_0040d940(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      uVar10 = FUN_0049fbf0(param_1[1],piVar13);
      *(undefined4 *)((int)param_1 + 0x1a) = uVar10;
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
      iVar11 = FUN_0049fd40(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar11;
    }
  }
  return;
}


