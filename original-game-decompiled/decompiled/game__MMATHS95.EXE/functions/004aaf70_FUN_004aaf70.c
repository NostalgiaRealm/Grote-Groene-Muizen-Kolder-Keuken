
/* ==== FUN_004aaf70 @ 004aaf70 ==== 
 * signature: int * __stdcall FUN_004aaf70(int param_1)
 * body: 004aaf70-004ab04b
 */

int * FUN_004aaf70(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_24;
  undefined4 local_20 [8];
  
  if (*(uint **)(param_1 + 10) != (uint *)0x0) {
    FUN_00414330(*(uint **)(param_1 + 10));
  }
  uVar1 = FUN_004aae80(*(undefined4 *)(param_1 + 2),(int)local_20);
  if ((char)uVar1 == '\0') {
    return (int *)0x0;
  }
  piVar2 = FUN_004f4980(0x44);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  puVar6 = local_20;
  puVar7 = (undefined4 *)*piVar2;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  if (*(short *)(param_1 + 8) != 0) {
    uVar1 = FUN_004aae80(*(undefined4 *)(param_1 + 6),(int)local_20);
    if ((char)uVar1 != '\0') {
      puVar6 = local_20;
      puVar7 = (undefined4 *)(*piVar2 + 0x20);
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  iVar5 = FUN_004010c0(*(undefined4 *)(param_1 + 2));
  sVar3 = *(short *)(iVar5 + 0x30) - *(short *)(iVar5 + 0x20);
  sVar4 = *(short *)(iVar5 + 0x2e) - *(short *)(iVar5 + 0x1e);
  local_24 = CONCAT22(sVar3,sVar4);
  if ((0x10 < sVar3) || (0x10 < sVar4)) {
    FUN_0048f5d0((undefined2 *)&local_24,8,8);
  }
  *(undefined4 *)(*piVar2 + 0x40) = local_24;
  return piVar2;
}


