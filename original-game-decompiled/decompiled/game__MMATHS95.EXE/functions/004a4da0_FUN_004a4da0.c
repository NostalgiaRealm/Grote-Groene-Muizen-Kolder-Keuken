
/* ==== FUN_004a4da0 @ 004a4da0 ==== 
 * signature: undefined __stdcall FUN_004a4da0(int * param_1)
 * body: 004a4da0-004a4ecc
 */

void FUN_004a4da0(int *param_1)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  
  switch((short)param_1[2]) {
  case 0:
  case 0xe:
    *(undefined4 *)(*param_1 + 0x38) = 0;
    *(undefined4 *)(*param_1 + 0x3c) = 0;
    FUN_0040b280(param_1);
    return;
  default:
    FUN_0040b280(param_1);
    return;
  case 4:
    FUN_0040b280(param_1);
    if (*(int *)(*param_1 + 0x38) == 0) {
      FUN_004a4c50(param_1,*(int **)((int)param_1 + 10));
      return;
    }
    break;
  case 10:
    **(undefined4 **)((int)param_1 + 10) = 0x42495444;
    sVar2 = 1;
    if (*(int *)((int)param_1 + 0x16) == 0) {
      *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0x4f4c4544;
      sVar2 = 2;
    }
    *(undefined4 *)(*(int *)((int)param_1 + 10) + sVar2 * 4) = 0;
    return;
  case 0xc:
    FUN_004a4ce0(*param_1);
    FUN_0040b280(param_1);
    return;
  case 0xf:
    iVar1 = *(int *)((int)param_1 + 10);
    uVar3 = FUN_00401000((short)((uint)*(undefined4 *)((int)param_1 + 0x16) >> 0x10),
                         (short)*(undefined4 *)((int)param_1 + 0x16));
    FUN_0040b280(param_1);
    FUN_004a4c90(param_1,iVar1,(short)uVar3);
    return;
  case 0x10:
    FUN_0040b280(param_1);
    FUN_004a4d00(param_1);
    return;
  case 0x11:
    FUN_004a4d50(param_1);
    return;
  case 0x1a:
    *(uint *)((int)param_1 + 0x1a) = (uint)(*(int *)((int)param_1 + 10) == 1);
    return;
  case 0x1f:
    FUN_0040d940(param_1);
  }
  return;
}


