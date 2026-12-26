
/* ==== FUN_00427370 @ 00427370 ==== 
 * signature: undefined __stdcall FUN_00427370(int * param_1)
 * body: 00427370-004274ed
 */

void FUN_00427370(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_40 [6];
  char local_28 [40];
  
  switch((short)param_1[2]) {
  case 0:
    iVar3 = *param_1;
    if (*(uint *)((int)param_1 + 0x16) < 2) {
      *(undefined2 *)(iVar3 + 0x18) = 3;
    }
    else {
      uVar1 = FUN_00413310(*(int **)((int)param_1 + 10),(char *)(iVar3 + 0x18),2);
      DAT_005125be = (undefined2)uVar1;
    }
    FUN_0042fcb0(iVar3);
    *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) | 8;
    return;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 2;
    return;
  case 2:
    puVar4 = (undefined4 *)*param_1;
    puVar5 = local_40;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_0042fcb0((int)local_40);
    uVar1 = FUN_004a9710(*(int **)((int)param_1 + 10),local_28,2);
    DAT_005125be = (short)uVar1;
    return;
  default:
    FUN_0040d940(param_1);
    return;
  case 5:
  case 7:
  case 9:
    break;
  case 10:
    **(undefined4 **)((int)param_1 + 10) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0xb:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x53435249;
    return;
  case 0xe:
    FUN_0040d940(param_1);
    FUN_004a1ec0((int *)*param_1,0,&DAT_00519a14,1);
    *(undefined2 *)(*param_1 + 0x18) = 3;
    return;
  case 0x10:
    FUN_004a4a50(param_1);
    return;
  case 0x11:
    FUN_004a4ae0(param_1);
    return;
  case 0x15:
    uVar2 = FUN_00410d10(*(uint **)*param_1);
    *(undefined4 *)((int)param_1 + 0x1a) = uVar2;
    if (*(uint **)(**(int **)*param_1 + 4) != (uint *)0x0) {
      iVar3 = FUN_00410d10(*(uint **)(**(int **)*param_1 + 4));
      *(int *)((int)param_1 + 0x1a) = *(int *)((int)param_1 + 0x1a) + iVar3;
      return;
    }
    break;
  case 0x22:
    FUN_0040d940(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar3 = FUN_004a4b20(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar3;
    }
  }
  return;
}


