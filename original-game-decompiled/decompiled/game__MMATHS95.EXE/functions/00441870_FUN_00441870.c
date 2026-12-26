
/* ==== FUN_00441870 @ 00441870 ==== 
 * signature: undefined __stdcall FUN_00441870(int * param_1)
 * body: 00441870-00441a53
 */

void FUN_00441870(int *param_1)

{
  size_t sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_40 [6];
  char local_28 [40];
  
  puVar5 = (undefined4 *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    sVar1 = *(size_t *)((int)param_1 + 0x16);
    if (0xe < (int)sVar1) {
      sVar1 = 0xe;
    }
    uVar2 = FUN_00413310(*(int **)((int)param_1 + 10),(char *)(puVar5 + 6),sVar1);
    DAT_005125be = (short)uVar2;
    FUN_00464980((int)puVar5);
    return;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0xe;
    return;
  case 2:
    puVar6 = local_40;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_00464980((int)local_40);
    uVar2 = FUN_004a9710(*(int **)((int)param_1 + 10),local_28,0xe);
    DAT_005125be = (short)uVar2;
    return;
  default:
    FUN_0040d940(param_1);
    return;
  case 5:
    FUN_004414d0(param_1);
    if (DAT_005125be != 0) {
      *(byte *)(puVar5 + 3) = *(byte *)(puVar5 + 3) | 0x40;
      return;
    }
    break;
  case 7:
  case 9:
    break;
  case 8:
    FUN_004414d0(param_1);
    *(int *)((int)param_1 + 0x1a) = (int)DAT_005125be;
    if (DAT_005125be != 0) {
      *(byte *)(puVar5 + 3) = *(byte *)(puVar5 + 3) | 0x40;
      return;
    }
    break;
  case 10:
    **(undefined4 **)((int)param_1 + 10) = 0x4d4f5649;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0xb:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x4d4f5649;
    return;
  case 0xd:
    FUN_0040a110(param_1[1]);
    FUN_00464590(param_1);
    *(byte *)((int)puVar5 + 0xd) = *(byte *)((int)puVar5 + 0xd) & 0xf7;
    return;
  case 0xf:
    FUN_004a3610(param_1);
    *(undefined4 *)((int)puVar5 + 0x26) = 0;
    *(undefined4 *)((int)puVar5 + 0x2a) = 0;
    return;
  case 0x10:
    FUN_004a4320(param_1);
    return;
  case 0x11:
    FUN_004a4360(param_1);
    return;
  case 0x15:
    FUN_00499360(param_1);
    return;
  case 0x16:
    uVar3 = FUN_004a37f0((short *)(puVar5 + 6));
    *(undefined4 *)((int)param_1 + 0x1a) = uVar3;
    return;
  case 0x17:
    uVar3 = puVar5[7];
    puVar6 = *(undefined4 **)((int)param_1 + 0x16);
    *puVar6 = puVar5[6];
    puVar6[1] = uVar3;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0x22:
    FUN_0041ccb0(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar4 = FUN_004a43b0(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar4;
    }
  }
  return;
}


