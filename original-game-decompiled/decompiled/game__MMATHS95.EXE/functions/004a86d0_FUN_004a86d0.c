
/* ==== FUN_004a86d0 @ 004a86d0 ==== 
 * signature: undefined __stdcall FUN_004a86d0(int * param_1)
 * body: 004a86d0-004a87fc
 */

void FUN_004a86d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  switch((short)param_1[2]) {
  case 0:
    FUN_004a8fd0(param_1);
    return;
  case 1:
    iVar1 = FUN_004a91c0(param_1);
    *(int *)((int)param_1 + 0x1a) = iVar1;
    return;
  case 2:
    FUN_004a9230(param_1);
    return;
  case 3:
    FUN_004a8b70(param_1,*(int **)((int)param_1 + 10));
    return;
  case 4:
    FUN_004a8c70(param_1,*(int **)((int)param_1 + 10));
    return;
  default:
    FUN_0040d940(param_1);
    return;
  case 7:
    FUN_00407ca0(param_1);
    return;
  case 8:
    FUN_004a8df0(param_1);
    return;
  case 9:
    FUN_00413e90(param_1,0xd);
    return;
  case 10:
    FUN_004a8ea0((int)param_1);
    return;
  case 0xb:
    FUN_004a8ec0((int)param_1);
    return;
  case 0xc:
    FUN_004a89e0(param_1);
    return;
  case 0xd:
    FUN_004a8ed0(param_1);
    return;
  case 0xe:
    FUN_004a8930(param_1);
    return;
  case 0x12:
    FUN_004a8dc0(param_1);
    return;
  case 0x13:
    FUN_004a8d70(param_1);
    return;
  case 0x15:
    FUN_004a8f30(param_1);
    return;
  case 0x16:
    FUN_004a8b40(param_1);
    return;
  case 0x17:
    FUN_004a8e70(param_1);
    return;
  case 0x22:
    FUN_0040d940(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar1 = FUN_004a9350(param_1);
      *(int *)((int)param_1 + 0x1a) = iVar1;
      return;
    }
    break;
  case 0x23:
    FUN_0040d940(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf821) {
      iVar1 = FUN_004a9390(param_1);
      *(int *)((int)param_1 + 0x1a) = iVar1;
      return;
    }
    break;
  case 0x2a:
    uVar2 = FUN_004a93c0(param_1);
    *(undefined4 *)((int)param_1 + 0x1a) = uVar2;
  }
  return;
}


