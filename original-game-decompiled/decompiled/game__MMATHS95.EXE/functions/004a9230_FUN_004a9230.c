
/* ==== FUN_004a9230 @ 004a9230 ==== 
 * signature: undefined __stdcall FUN_004a9230(int * param_1)
 * body: 004a9230-004a934f
 */

void FUN_004a9230(int *param_1)

{
  char cVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  size_t local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char local_24 [36];
  
  iVar6 = *param_1;
  FUN_004b8be0((short)*(undefined4 *)(iVar6 + 0x20),local_24,0x20);
  uVar8 = 0xffffffff;
  pcVar7 = local_24;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  local_28 = FUN_00421bc0(~uVar8 - 1);
  uVar4 = FUN_004a9710(*(int **)((int)param_1 + 10),(char *)&local_28,4);
  DAT_005125be = (undefined2)uVar4;
  uVar8 = FUN_004a9710(*(int **)((int)param_1 + 10),local_24,~uVar8 - 1);
  DAT_005125be = (undefined2)uVar8;
  piVar2 = *(int **)(*param_1 + 0x18);
  if (piVar2 == (int *)0x0) {
    puVar3 = *(uint **)(*param_1 + 0x28);
    if (puVar3 != (uint *)0x0) {
      local_30 = FUN_00410d10(puVar3);
      goto LAB_004a92c8;
    }
  }
  else {
    iVar5 = FUN_004b9f00(piVar2,&local_30);
    if (iVar5 == 0) goto LAB_004a92c8;
  }
  local_30 = 0;
LAB_004a92c8:
  local_2c = FUN_00421bc0(local_30);
  uVar8 = FUN_004a9710(*(int **)((int)param_1 + 10),(char *)&local_2c,4);
  DAT_005125be = (undefined2)uVar8;
  if (local_30 != 0) {
    if (*(int **)(*param_1 + 0x18) != (int *)0x0) {
      iVar6 = FUN_004b9e70(*(int **)(*param_1 + 0x18),*(undefined4 *)((int)param_1 + 10),0xffffffff,
                           local_30);
      DAT_005125be = (short)iVar6;
      return;
    }
    pcVar7 = (char *)FUN_00401360(*(uint **)(iVar6 + 0x28));
    uVar8 = FUN_004a9710(*(int **)((int)param_1 + 10),pcVar7,local_30);
    DAT_005125be = (undefined2)uVar8;
    FUN_00401390(*(uint **)(iVar6 + 0x28));
  }
  return;
}


