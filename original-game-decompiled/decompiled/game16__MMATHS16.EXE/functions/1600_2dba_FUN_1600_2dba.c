
/* ==== FUN_1600_2dba @ 1600:2dba ==== 
 * signature: undefined __stdcall16far FUN_1600_2dba(void)
 * body: 1600:2dba-1600:2de0;1600:2e06-1600:2e14;1600:2e16-1600:2e26;1600:2e28-1600:2e82;1600:2e84-1600:2f3e
 */

void __stdcall16far FUN_1600_2dba(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  char cVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_a;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  iVar1 = *param_1;
  local_4 = piVar4[1];
  switch(piVar4[4]) {
  case 4:
  case 5:
    cVar3 = FUN_1088_0744(iVar1,local_4);
    if (cVar3 != '\0') {
      return;
    }
    break;
  case 7:
  case 8:
  case 9:
  case 0x12:
  case 0x13:
    cVar3 = FUN_1088_0744(iVar1,local_4);
    if (cVar3 == '\0') {
      FUN_1040_0b0e(piVar4,uVar5);
      return;
    }
    break;
  case 10:
    uVar7 = FUN_1600_2d62();
    iVar1 = piVar4[6];
    puVar2 = (undefined2 *)piVar4[5];
    *puVar2 = (int)uVar7;
    puVar2[1] = (int)((ulong)uVar7 >> 0x10);
    *(undefined4 *)((int)*(undefined4 *)(piVar4 + 5) + 4) = 0;
    piVar4[0xe] = 0;
    piVar4[0xd] = 0;
    return;
  case 0xb:
    uVar7 = FUN_1600_2d62();
LAB_1600_2f2e:
    piVar4[0xd] = (int)uVar7;
    piVar4[0xe] = (int)((ulong)uVar7 >> 0x10);
    return;
  case 0x10:
    cVar3 = FUN_1088_0744(iVar1,local_4);
    if (cVar3 == '\0') {
      uVar7 = *(undefined4 *)(iVar1 + 0x14);
      uVar6 = FUN_1600_2d62((int)*(char *)(iVar1 + 0xe));
      FUN_13e0_0abc(1,uVar6,uVar7,param_1);
      return;
    }
    uVar7 = FUN_1078_14be(1);
    local_a = uVar7;
    uVar6 = FUN_1600_2d62((int)*(char *)(iVar1 + 0xe));
    FUN_13e0_0abc(1,uVar6,uVar7,param_1);
    FUN_10c0_10be(&local_a,unaff_SS);
    return;
  case 0x15:
    cVar3 = FUN_1088_0744(iVar1,local_4);
    if ((cVar3 == '\0') &&
       ((*(long *)(iVar1 + 0x14) == 0 || (*(long *)*(undefined4 *)(iVar1 + 0x14) == 0)))) {
      uVar7 = FUN_13e0_0884(piVar4,uVar5);
      goto LAB_1600_2f2e;
    }
  }
  FUN_1050_248e(piVar4,uVar5);
  return;
}


