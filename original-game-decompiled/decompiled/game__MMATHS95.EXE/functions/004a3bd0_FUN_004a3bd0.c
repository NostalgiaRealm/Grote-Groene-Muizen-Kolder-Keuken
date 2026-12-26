
/* ==== FUN_004a3bd0 @ 004a3bd0 ==== 
 * signature: int __stdcall FUN_004a3bd0(int * param_1)
 * body: 004a3bd0-004a3d34
 */

int FUN_004a3bd0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  switch((short)param_1[2]) {
  case 7:
  case 8:
  case 9:
  case 0x12:
  case 0x13:
    iVar4 = FUN_00407ca0(param_1);
    return iVar4;
  case 10:
    **(undefined4 **)((int)param_1 + 10) = 0x50494354;
    iVar4 = *(int *)((int)param_1 + 10);
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return iVar4;
  case 0xb:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x50494354;
    return (short)param_1[2] + -7;
  case 0x10:
    iVar4 = FUN_004a3330(param_1,*(uint **)(*param_1 + 0x14),0x50494354,1);
    return iVar4;
  case 0x11:
    FUN_004a3540(param_1);
    iVar4 = FUN_00413d50((int *)*param_1,0);
    if ((char)iVar4 != '\0') {
      iVar4 = FUN_004a1e30((int *)*param_1,0,'\0');
      return iVar4;
    }
    break;
  case 0x17:
    if (*(int **)(*param_1 + 0x14) != (int *)0x0) {
      iVar4 = **(int **)(*param_1 + 0x14);
      puVar1 = *(undefined4 **)((int)param_1 + 0x16);
      uVar2 = *(undefined4 *)(iVar4 + 6);
      *puVar1 = *(undefined4 *)(iVar4 + 2);
      puVar1[1] = uVar2;
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
      return iVar4 + 2;
    }
  default:
    iVar4 = FUN_0040d940(param_1);
    break;
  case 0x1e:
    piVar3 = *(int **)((int)param_1 + 10);
    FUN_0040d940(param_1);
    iVar4 = *(int *)((int)param_1 + 0x1a);
    if ((iVar4 == -0x7ffbf445) || (iVar4 == -0x7ffbf444)) {
      iVar4 = FUN_004a3a60(param_1[1],piVar3);
      *(int *)((int)param_1 + 0x1a) = iVar4;
      return iVar4;
    }
    break;
  case 0x1f:
    piVar3 = *(int **)((int)param_1 + 10);
    FUN_0040d940(param_1);
    iVar4 = *(int *)((int)param_1 + 0x1a);
    if ((iVar4 == -0x7ffbf445) || (iVar4 == -0x7ffbf444)) {
      iVar4 = FUN_004a3b10(param_1[1],piVar3);
      *(int *)((int)param_1 + 0x1a) = iVar4;
      return iVar4;
    }
    break;
  case 0x20:
    iVar4 = FUN_0040d940(param_1);
    return iVar4;
  case 0x21:
    iVar4 = FUN_0040d940(param_1);
    return iVar4;
  case 0x22:
    iVar4 = FUN_0040d940(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar4 = FUN_004a3b50(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar4;
      return iVar4;
    }
  }
  return iVar4;
}


