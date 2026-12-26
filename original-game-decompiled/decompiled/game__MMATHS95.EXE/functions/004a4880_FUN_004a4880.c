
/* ==== FUN_004a4880 @ 004a4880 ==== 
 * signature: undefined __stdcall FUN_004a4880(int * param_1)
 * body: 004a4880-004a4a06
 */

void FUN_004a4880(int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint *local_4;
  
  piVar1 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 4:
    cVar2 = FUN_00414b80(piVar1);
    if (cVar2 == '\0') {
      FUN_0040d940(param_1);
      return;
    }
    break;
  case 5:
    cVar2 = FUN_00414b80(piVar1);
    if (cVar2 == '\0') {
      FUN_0040d940(param_1);
      return;
    }
    break;
  default:
    FUN_0040d940(param_1);
    return;
  case 7:
  case 8:
  case 9:
  case 0x12:
  case 0x13:
    cVar2 = FUN_00414b80(piVar1);
    if (cVar2 != '\0') {
      FUN_0040d940(param_1);
      return;
    }
    FUN_00407ca0(param_1);
    return;
  case 10:
    uVar3 = FUN_004a4840((short)*(char *)((int)piVar1 + 0xe));
    **(undefined4 **)((int)param_1 + 10) = uVar3;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0xb:
    uVar3 = FUN_004a4840((short)*(char *)((int)piVar1 + 0xe));
    *(undefined4 *)((int)param_1 + 0x1a) = uVar3;
    return;
  case 0xe:
    FUN_0040d940(param_1);
    return;
  case 0x10:
    cVar2 = FUN_00414b80(piVar1);
    iVar4 = 1;
    if (cVar2 != '\0') {
      local_4 = (uint *)FUN_00412cc0(1);
      iVar4 = 1;
      uVar3 = FUN_004a4840((short)*(char *)((int)piVar1 + 0xe));
      FUN_004a3330(param_1,local_4,uVar3,iVar4);
      FUN_0041fb50(&local_4);
      return;
    }
    uVar3 = FUN_004a4840((short)*(char *)((int)piVar1 + 0xe));
    FUN_004a3330(param_1,(uint *)piVar1[5],uVar3,iVar4);
    return;
  case 0x11:
    FUN_0040d940(param_1);
    return;
  case 0x15:
    cVar2 = FUN_00414b80(piVar1);
    if (cVar2 != '\0') {
      FUN_0040d940(param_1);
      return;
    }
    if (((int *)piVar1[5] != (int *)0x0) && (*(int *)piVar1[5] != 0)) {
      FUN_0040d940(param_1);
      return;
    }
    uVar3 = FUN_004a3160(param_1);
    *(undefined4 *)((int)param_1 + 0x1a) = uVar3;
  }
  return;
}


