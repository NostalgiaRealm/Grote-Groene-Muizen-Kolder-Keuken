
/* ==== FUN_0040d940 @ 0040d940 ==== 
 * signature: undefined __stdcall FUN_0040d940(int * param_1)
 * body: 0040d940-0040dc34
 */

void FUN_0040d940(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int local_28 [10];
  
  iVar3 = *param_1;
  switch((short)param_1[2]) {
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 3:
    FUN_00422020(param_1,*(int **)((int)param_1 + 10),1);
    return;
  case 4:
    FUN_004a3180(param_1,*(int **)((int)param_1 + 10),*(uint **)(iVar3 + 0x14),'\0',1);
    return;
  case 5:
    puVar2 = (undefined4 *)FUN_00412ce0((short)param_1[1]);
    FUN_004132f0(local_28,*puVar2,(int)*(short *)(puVar2 + 2));
    *(undefined2 *)(param_1 + 2) = 3;
    *(int **)((int)param_1 + 10) = local_28;
    FUN_00407b50(param_1);
    return;
  case 6:
    FUN_004a9420(local_28,DAT_00511fe0);
    *(undefined2 *)(param_1 + 2) = 4;
    *(int **)((int)param_1 + 10) = local_28;
    FUN_00407b50(param_1);
    return;
  case 7:
    *(undefined2 *)(param_1 + 2) = 5;
    FUN_00407b50(param_1);
    *(int *)((int)param_1 + 0x1a) = (int)DAT_005125be;
    return;
  case 8:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0xc:
    FUN_0042a680(param_1);
    return;
  case 0xd:
    FUN_0040a110(param_1[1]);
    FUN_0041fb50((undefined4 *)(iVar3 + 0x14));
    *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) & 0xf7;
    return;
  case 0xe:
    FUN_004a3520(param_1);
    return;
  case 0xf:
    FUN_004a3610(param_1);
    return;
  case 0x11:
    FUN_004a3540(param_1);
    return;
  case 0x13:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0x15:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x40;
    if (((*(byte *)(iVar3 + 0xd) & 8) != 0) && (*(int *)(iVar3 + 0x14) != 0)) {
      iVar3 = FUN_00402540(*(int *)(iVar3 + 0x14));
      *(int *)((int)param_1 + 0x1a) = iVar3 + 0x40;
      return;
    }
    break;
  case 0x17:
    FUN_00401d90(*(undefined2 **)((int)param_1 + 0x16),0,0,0,0);
    *(undefined4 *)((int)param_1 + 0x1a) = 0xffffffce;
    return;
  case 0x1e:
    piVar1 = *(int **)((int)param_1 + 10);
    if ((*piVar1 == 0x240) && (piVar1[1] == 0x243)) {
      local_28[0] = 0;
      iVar3 = FUN_004b79d0(param_1[1],local_28);
      if ((local_28[0] != 0) && (iVar3 == 0)) {
        piVar1[2] = local_28[0];
        *(undefined4 *)((int)param_1 + 0x1a) = 0;
        return;
      }
    }
    else {
      piVar1[2] = 0;
      iVar3 = -0x7ffbf445;
    }
    *(int *)((int)param_1 + 0x1a) = iVar3;
    return;
  case 0x1f:
    piVar1 = *(int **)((int)param_1 + 10);
    if ((*piVar1 == 0x240) && (piVar1[1] == 0x243)) {
      iVar3 = FUN_004b7b10(param_1[1],(int *)piVar1[2]);
      *(int *)((int)param_1 + 0x1a) = iVar3;
      return;
    }
    *(undefined4 *)((int)param_1 + 0x1a) = 0x80040bbb;
    return;
  case 0x20:
    iVar3 = FUN_004b8ac0(*(int *)((int)param_1 + 10));
    *(int *)((int)param_1 + 0x1a) = iVar3;
    return;
  case 0x21:
    uVar4 = *(undefined4 *)((int)param_1 + 10);
    iVar3 = FUN_00407c40(param_1[1],0x1f,uVar4,0);
    if (iVar3 == 0) {
      iVar3 = FUN_00407c40(param_1[1],0x20,uVar4,0);
    }
    *(int *)((int)param_1 + 0x1a) = iVar3;
    return;
  case 0x22:
    iVar3 = FUN_0043b370(param_1[1],*(int **)((int)param_1 + 10));
    *(int *)((int)param_1 + 0x1a) = iVar3;
    return;
  case 0x23:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x800407df;
    return;
  case 0x24:
    uVar4 = FUN_004a3670();
    *(undefined4 *)((int)param_1 + 0x1a) = uVar4;
    return;
  case 0x25:
    uVar4 = FUN_004a3680();
    *(undefined4 *)((int)param_1 + 0x1a) = uVar4;
    return;
  case 0x28:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return;
  case 0x29:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  return;
}


