
/* ==== FUN_00435790 @ 00435790 ==== 
 * signature: undefined __stdcall FUN_00435790(int * param_1)
 * body: 00435790-004359cc
 */

void FUN_00435790(int *param_1)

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
    }
    FUN_00440580(param_1[1],'\0','\0');
    return;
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
    **(undefined4 **)((int)param_1 + 10) = 0x736e6420;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0xb:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x736e6420;
    return;
  case 0xe:
    FUN_0040d940(param_1);
    FUN_00440580(param_1[1],'\x01','\x01');
    return;
  case 0x10:
    cVar2 = FUN_00414b80(piVar1);
    if (cVar2 != '\0') {
      local_4 = (uint *)FUN_00412cc0(1);
      FUN_004a3330(param_1,local_4,0x736e6420,1);
      FUN_0041fb50(&local_4);
      return;
    }
    FUN_004a3330(param_1,(uint *)piVar1[5],0x736e6420,1);
    return;
  case 0x11:
    FUN_0040d940(param_1);
    cVar2 = FUN_00414b80(piVar1);
    if (cVar2 != '\0') {
      FUN_0041fb50(piVar1 + 5);
    }
    FUN_00440580(param_1[1],'\x01','\0');
    return;
  case 0x15:
    cVar2 = FUN_00414b80(piVar1);
    if (cVar2 != '\0') {
      FUN_0040d940(param_1);
      return;
    }
    if ((*(byte *)((int)piVar1 + 0xd) & 8) != 0) {
      FUN_0040d940(param_1);
      return;
    }
    uVar3 = FUN_004a3160(param_1);
    *(undefined4 *)((int)param_1 + 0x1a) = uVar3;
    return;
  case 0x1e:
    piVar1 = *(int **)((int)param_1 + 10);
    FUN_0040d940(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar4 = FUN_004a4580(param_1[1],piVar1);
      *(int *)((int)param_1 + 0x1a) = iVar4;
      return;
    }
    break;
  case 0x1f:
    piVar1 = *(int **)((int)param_1 + 10);
    FUN_0040d940(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar4 = FUN_004a4600(param_1[1],piVar1);
      *(int *)((int)param_1 + 0x1a) = iVar4;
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
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar4 = FUN_004a46f0(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar4;
    }
  }
  return;
}


