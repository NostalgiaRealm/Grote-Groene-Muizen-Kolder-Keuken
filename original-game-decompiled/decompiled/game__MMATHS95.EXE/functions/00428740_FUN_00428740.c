
/* ==== FUN_00428740 @ 00428740 ==== 
 * signature: undefined __stdcall FUN_00428740(int * param_1)
 * body: 00428740-00428a64
 */

void FUN_00428740(int *param_1)

{
  int iVar1;
  uint *puVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  undefined4 uVar8;
  
  bVar3 = FUN_00428ee0(param_1[1]);
  iVar1 = *param_1;
  switch((short)param_1[2]) {
  case 0:
    sVar7 = *(size_t *)((int)param_1 + 0x16);
    iVar5 = FUN_00434230(*(int *)((int)param_1 + 10));
    if (6 < (int)sVar7) {
      sVar7 = 6;
    }
    if (iVar5 < 0x4be) {
      sVar7 = 4;
    }
    uVar6 = FUN_00413310(*(int **)((int)param_1 + 10),(char *)(iVar1 + 0x30),sVar7);
    DAT_005125be = (short)uVar6;
    uVar4 = FUN_00421b20(*(undefined2 *)(iVar1 + 0x34));
    *(undefined2 *)(iVar1 + 0x34) = uVar4;
    if (iVar5 < 0x4be) {
      *(short *)(iVar1 + 0x34) = *(char *)(iVar1 + 0x30) * 0xf;
    }
    *(int *)((int)param_1 + 0x16) = *(int *)((int)param_1 + 0x16) - sVar7;
    bVar3 = FUN_00428ee0(param_1[1]);
    if ((bVar3 == 0) && (0 < *(int *)((int)param_1 + 0x16))) {
      FUN_004a86d0(param_1);
      return;
    }
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    if (bVar3 == 0) {
      FUN_004a86d0(param_1);
    }
    *(int *)((int)param_1 + 0x1a) = *(int *)((int)param_1 + 0x1a) + 6;
    return;
  case 2:
    uVar4 = FUN_00421b20(*(undefined2 *)(iVar1 + 0x34));
    *(undefined2 *)(iVar1 + 0x34) = uVar4;
    uVar6 = FUN_004a9710(*(int **)((int)param_1 + 10),(char *)(iVar1 + 0x30),6);
    DAT_005125be = (short)uVar6;
    uVar4 = FUN_00421b20(*(undefined2 *)(iVar1 + 0x34));
    *(undefined2 *)(iVar1 + 0x34) = uVar4;
    if ((DAT_005125be == 0) && (bVar3 == 0)) {
      FUN_004a86d0(param_1);
      return;
    }
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 0x12:
  case 0x13:
  case 0x16:
  case 0x1a:
  case 0x1d:
    if (bVar3 == 0) {
      FUN_004a86d0(param_1);
      return;
    }
    break;
  case 8:
    if (bVar3 == 0) {
      FUN_004a86d0(param_1);
      return;
    }
    break;
  case 10:
    **(undefined4 **)((int)param_1 + 10) = 0;
    if (bVar3 == 0) {
      **(undefined4 **)((int)param_1 + 10) = 0x584d4544;
      *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    }
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0xb:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x4354726e;
    return;
  case 0xc:
  case 0x23:
  case 0x27:
    if (bVar3 != 0) {
      FUN_0040d940(param_1);
      return;
    }
    FUN_004a86d0(param_1);
    return;
  case 0xd:
    if (bVar3 != 0) {
      FUN_0040d940(param_1);
      return;
    }
    FUN_004a86d0(param_1);
    return;
  case 0xe:
    if (*(int *)((int)param_1 + 10) != 0) {
      FUN_004a86d0(param_1);
      *(undefined1 *)(iVar1 + 0x33) = 0;
      return;
    }
    *(undefined1 *)(iVar1 + 0x33) = 3;
    *(undefined1 *)(iVar1 + 0x30) = 0;
    *(undefined1 *)(iVar1 + 0x31) = 0;
    *(undefined1 *)(iVar1 + 0x32) = 1;
    FUN_004a3520(param_1);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return;
  case 0xf:
    if (bVar3 != 0) {
      FUN_0040d940(param_1);
      return;
    }
    FUN_004a86d0(param_1);
    return;
  case 0x10:
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    uVar6 = FUN_00491530(6,0x4354726e,iVar1 + 0x30);
    DAT_005125be = (short)uVar6;
    if (DAT_005125be == 0) {
      if (bVar3 == 0) {
        FUN_004a86d0(param_1);
      }
      else {
        FUN_004a32e0((undefined4 *)*param_1);
      }
    }
    if (DAT_005125be == 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
      return;
    }
    break;
  case 0x11:
    puVar2 = *(uint **)((int)param_1 + 10);
    sVar7 = FUN_004010e0((int)puVar2);
    if (6 < (int)sVar7) {
      sVar7 = 6;
    }
    FID_conflict__memcpy((void *)(iVar1 + 0x30),(void *)*puVar2,sVar7);
    FUN_00414330(puVar2);
    bVar3 = FUN_00428ee0(param_1[1]);
    if (bVar3 != 0) {
      FUN_004a34c0((undefined4 *)*param_1,param_1[1]);
      *(undefined4 *)(iVar1 + 0x14) = 0;
      return;
    }
    FUN_004a86d0(param_1);
    return;
  default:
    FUN_0040d940(param_1);
    return;
  case 0x15:
    if (bVar3 != 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
      return;
    }
    FUN_004a86d0(param_1);
    return;
  case 0x17:
    FUN_0040d940(param_1);
    return;
  case 0x18:
  case 0x1b:
    break;
  case 0x22:
    FUN_0040d940(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      uVar8 = FUN_004a5f60(param_1);
      *(undefined4 *)((int)param_1 + 0x1a) = uVar8;
    }
  }
  return;
}


