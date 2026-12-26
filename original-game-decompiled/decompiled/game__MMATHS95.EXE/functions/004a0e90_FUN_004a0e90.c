
/* ==== FUN_004a0e90 @ 004a0e90 ==== 
 * signature: undefined __stdcall FUN_004a0e90(int * param_1)
 * body: 004a0e90-004a0ffd
 */

void FUN_004a0e90(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar1 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    FUN_004a1380(param_1);
    return;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0xc;
    return;
  case 2:
    FUN_004a13c0(param_1);
    return;
  default:
    FUN_0040d940(param_1);
    return;
  case 5:
    cVar3 = FUN_00414b80(piVar1);
    if (cVar3 != '\0') {
      FUN_004a1200(param_1);
      return;
    }
    FUN_0040d940(param_1);
    return;
  case 6:
    cVar3 = FUN_00414b80(piVar1);
    if (cVar3 != '\0') {
      if ((*(byte *)(piVar1 + 3) & 4) != 0) {
        FUN_004a1400(param_1);
      }
      FUN_004a2250(param_1);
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
  case 0xb:
    FUN_004a1070(param_1);
    return;
  case 0xd:
    uVar4 = FUN_004a1430((int)piVar1);
    *(undefined4 *)((int)param_1 + 0x1a) = uVar4;
    FUN_0040d940(param_1);
    return;
  case 0xe:
    FUN_004a1480((int)piVar1);
    FUN_004a3520(param_1);
    return;
  case 0xf:
    FUN_004a1160(param_1);
    return;
  case 0x10:
    FUN_004a10d0(param_1);
    return;
  case 0x11:
    FUN_004a1100(param_1);
    return;
  case 0x15:
    FUN_004a1180(param_1);
    return;
  case 0x16:
    uVar4 = FUN_004a37f0((short *)(piVar1 + 6));
    *(undefined4 *)((int)param_1 + 0x1a) = uVar4;
    return;
  case 0x17:
    iVar5 = piVar1[7];
    piVar2 = *(int **)((int)param_1 + 0x16);
    *piVar2 = piVar1[6];
    piVar2[1] = iVar5;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0x22:
    FUN_0041ccb0(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar5 = FUN_004a0870(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar5;
      return;
    }
    break;
  case 0x23:
    FUN_0040d940(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf821) {
      iVar5 = FUN_004a0da0(param_1[1],*(int *)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar5;
    }
  }
  return;
}


