
/* ==== FUN_00434030 @ 00434030 ==== 
 * signature: undefined __stdcall FUN_00434030(int * param_1)
 * body: 00434030-004341d1
 */

void FUN_00434030(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint local_18 [6];
  
  iVar1 = *param_1;
  switch((short)param_1[2]) {
  case 3:
    piVar2 = (int *)(iVar1 + 0x14);
    FUN_0040d940(param_1);
    if (*piVar2 != 0) {
      FUN_00421c40(*piVar2);
      FUN_0044e1f0(piVar2);
      FUN_00441cb0((int *)*piVar2);
      return;
    }
    break;
  case 4:
    FUN_00421df0(iVar1,10,local_18,0);
    FUN_004a3d90(*(int **)((int)param_1 + 10),local_18[0],*(int *)(iVar1 + 4),
                 *(int **)(iVar1 + 0x14));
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
    **(undefined4 **)((int)param_1 + 10) = 0x434c5554;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0xb:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x434c5554;
    return;
  case 0xe:
    FUN_004a3520(param_1);
    if (*(int *)(iVar1 + 0x14) != 0) {
      FUN_004a3f60(iVar1);
      return;
    }
    break;
  case 0xf:
    FUN_0040d940(param_1);
    return;
  case 0x10:
    FUN_004a3330(param_1,*(uint **)(iVar1 + 0x14),0x434c5554,1);
    return;
  case 0x11:
    FUN_004a3540(param_1);
    FUN_004a3f60(iVar1);
    return;
  case 0x1e:
    piVar2 = *(int **)((int)param_1 + 10);
    FUN_0040d940(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar1 = FUN_004a3fc0(param_1[1],piVar2);
      *(int *)((int)param_1 + 0x1a) = iVar1;
      return;
    }
    break;
  case 0x1f:
    piVar2 = *(int **)((int)param_1 + 10);
    FUN_0040d940(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar1 = FUN_004a4040(param_1[1],piVar2);
      *(int *)((int)param_1 + 0x1a) = iVar1;
      return;
    }
    break;
  case 0x20:
    FUN_0040d940(param_1);
    return;
  case 0x21:
    FUN_0040d940(param_1);
  }
  return;
}


