
/* ==== FUN_004353b0 @ 004353b0 ==== 
 * signature: uint __stdcall FUN_004353b0(int * param_1)
 * body: 004353b0-004354f8
 */

uint FUN_004353b0(int *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_40 [6];
  char local_28 [28];
  undefined2 local_c;
  undefined2 uStack_a;
  
  uVar4 = (int)(short)param_1[2] - 1;
  switch((short)param_1[2]) {
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x1e;
    return uVar4;
  case 2:
    puVar6 = (undefined4 *)*param_1;
    if ((int *)puVar6[4] != (int *)0x0) {
      *(undefined2 *)(puVar6 + 7) = *(undefined2 *)(*(int *)puVar6[4] + 0x3a);
    }
    break;
  default:
    uVar4 = FUN_0040e5e0(param_1);
    return uVar4;
  case 0xb:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x42555454;
    return uVar4;
  case 0xe:
    uVar1 = *(undefined1 *)(*param_1 + 0xe);
    uVar4 = FUN_0040e5e0(param_1);
    *(undefined1 *)(*param_1 + 0xe) = uVar1;
    *(undefined2 *)(*param_1 + 0x34) = 1;
    return uVar4;
  case 0x10:
    uVar4 = FUN_004a4430(param_1);
    return uVar4;
  case 0x11:
    uVar4 = FUN_004a4480(param_1);
    return uVar4;
  case 0x17:
    iVar5 = *param_1;
    puVar6 = *(undefined4 **)((int)param_1 + 0x16);
    uVar2 = *(undefined4 *)(iVar5 + 0x2a);
    *puVar6 = *(undefined4 *)(iVar5 + 0x26);
    puVar6[1] = uVar2;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    return iVar5 + 0x26;
  case 0x22:
    FUN_0040d940(param_1);
    uVar4 = *(uint *)((int)param_1 + 0x1a);
    if ((uVar4 == 0x800407d5) || (uVar4 == 0x800407d6)) {
      uVar4 = FUN_004a44e0(param_1[1],*(int **)((int)param_1 + 10));
      *(uint *)((int)param_1 + 0x1a) = uVar4;
    }
    return uVar4;
  }
  puVar7 = local_40;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_004370d0((int)local_40);
  uVar3 = FUN_00421b20((short)_local_c);
  _local_c = CONCAT22(uStack_a,uVar3);
  uVar4 = FUN_004a9710(*(int **)((int)param_1 + 10),local_28,0x1e);
  DAT_005125be = (short)uVar4;
  return uVar4;
}


