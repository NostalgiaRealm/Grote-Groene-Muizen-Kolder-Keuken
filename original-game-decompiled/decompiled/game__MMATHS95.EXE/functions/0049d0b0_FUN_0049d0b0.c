
/* ==== FUN_0049d0b0 @ 0049d0b0 ==== 
 * signature: undefined4 __stdcall FUN_0049d0b0(int * param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 0049d0b0-0049d37e
 */

undefined4 FUN_0049d0b0(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  
  if ((param_1 == (int *)0x0) && (param_3 == 0)) {
    *(undefined2 *)(param_2 + 8) = 0;
    *(code **)(param_2 + 0xc) = FUN_0049c9a0;
    if (*(short *)(param_2 + 10) != 0x10) {
      *(code **)(param_2 + 0xc) = FUN_0049c990;
    }
    *(undefined2 *)(param_2 + 0x4a) = 0;
    *(undefined4 *)(param_2 + 0x46) = 0;
    *(code **)(param_2 + 0x14) = FUN_0049c9b0;
    *(undefined2 *)(param_4 + 1) = 0;
    *(undefined2 *)((int)param_4 + 6) = 0;
    *(undefined2 *)param_4 = 0;
    *(undefined2 *)((int)param_4 + 2) = 0;
    return 1;
  }
  iVar5 = FUN_00476cb0(param_1);
  if (iVar5 == *(int *)*param_1) {
    if (param_3 == 0) {
      *(undefined4 *)(param_2 + 0x5e) = 0;
    }
    else {
      *(undefined4 *)(param_2 + 0x62) = 0;
    }
  }
  else {
    FUN_00476b70();
    if (param_3 == 0) {
      *(undefined4 *)(param_2 + 0x5e) = 1;
    }
    else {
      *(undefined4 *)(param_2 + 0x62) = 1;
    }
  }
  uVar8 = *(undefined4 *)(*param_1 + 10);
  *param_4 = *(undefined4 *)(*param_1 + 6);
  param_4[1] = uVar8;
  if (param_3 == 0) {
    *(undefined2 *)(param_2 + 8) = *(undefined2 *)(*param_1 + 0x20);
    *(ushort *)(param_2 + 0x28) = *(ushort *)(*param_1 + 4) & 0x3fff;
    *(int *)(param_2 + 0x36) = **(int **)(*param_1 + 0x2a) + 8;
    uVar8 = FUN_00476cb0(param_1);
    *(undefined2 *)(param_2 + 0x4a) = 0;
    *(undefined4 *)(param_2 + 0x46) = uVar8;
    if (*(short *)(param_2 + 8) != 8) {
      return 0;
    }
    *(code **)(param_2 + 0xc) = FUN_0049c720;
    if (*(short *)(param_2 + 10) != 0x10) {
      *(code **)(param_2 + 0xc) = FUN_0049c6e0;
    }
    *(code **)(param_2 + 0x14) = FUN_0049c770;
  }
  else {
    bVar2 = false;
    *(undefined2 *)(param_2 + 10) = *(undefined2 *)(*param_1 + 0x20);
    piVar7 = (int *)(param_2 + 0x52);
    iVar5 = **(int **)(*param_1 + 0x2a);
    *(undefined4 *)(param_2 + 0x3e) = 0;
    *(int *)(param_2 + 0x3a) = iVar5 + 8;
    iVar5 = FUN_0042b530(param_1,piVar7);
    if (iVar5 == 0) {
      *(undefined2 *)(param_2 + 0x56) = 0;
    }
    else {
      *(undefined2 *)(param_2 + 10) = *(undefined2 *)(iVar5 + 0xe);
      sVar4 = *(short *)(iVar5 + 8);
      uVar6 = FUN_0049cff0((short)*(undefined4 *)(iVar5 + 4),*(short *)(iVar5 + 0xe));
      sVar3 = (short)uVar6;
      *(short *)(param_2 + 0x2a) = sVar3;
      if (0 < sVar4) {
        *(short *)(param_2 + 0x2a) = -sVar3;
        *piVar7 = *piVar7 + (sVar4 + -1) * (int)sVar3;
      }
    }
    *(undefined4 *)(param_2 + 0x24) = 0;
    switch(*(undefined2 *)(param_2 + 10)) {
    case 1:
      *(code **)(param_2 + 0x10) = FUN_0049c8f0;
      *(code **)(param_2 + 0x20) = FUN_0049c910;
      *(code **)(param_2 + 0x18) = FUN_0049c970;
      break;
    default:
      return 0;
    case 4:
      *(code **)(param_2 + 0x10) = FUN_0049c800;
      *(code **)(param_2 + 0x20) = FUN_0049c860;
      *(code **)(param_2 + 0x18) = FUN_0049c8d0;
      bVar2 = true;
      break;
    case 8:
      *(code **)(param_2 + 0x10) = FUN_0049c780;
      *(code **)(param_2 + 0x20) = FUN_0049c7d0;
      *(code **)(param_2 + 0x18) = FUN_0049c7f0;
      bVar2 = true;
      break;
    case 0x10:
      *(code **)(param_2 + 0x10) = FUN_0049c6a0;
      *(code **)(param_2 + 0x20) = FUN_0049c6b0;
      *(code **)(param_2 + 0x18) = FUN_0049c6d0;
      break;
    case 0x18:
      *(code **)(param_2 + 0x10) = FUN_0049c630;
      *(code **)(param_2 + 0x20) = FUN_0049c660;
      *(code **)(param_2 + 0x18) = FUN_0049c690;
      break;
    case 0x20:
      *(code **)(param_2 + 0x10) = FUN_0049c5f0;
      *(code **)(param_2 + 0x20) = FUN_0049c600;
      *(code **)(param_2 + 0x18) = FUN_0049c620;
    }
    if (((bVar2) && (piVar7 = (int *)FUN_00402550(), piVar7 != (int *)0x0)) &&
       (piVar1 = *(int **)(*piVar7 + 6), piVar1 != (int *)0x0)) {
      FUN_004191f0();
      sVar4 = *(short *)(*piVar1 + 4);
      if (sVar4 == 0) {
        sVar4 = *(short *)(*piVar7 + 10);
      }
      if (sVar4 == 3) {
        *(code **)(param_2 + 0x24) = FUN_0049cc20;
      }
      else if (sVar4 == 4) {
        *(code **)(param_2 + 0x24) = FUN_0049cc60;
      }
      else {
        if (sVar4 != 5) {
          return 0;
        }
        *(code **)(param_2 + 0x24) = FUN_0049cca0;
      }
      *(int *)(param_2 + 0x3e) = *piVar1 + 6;
    }
  }
  return 1;
}


