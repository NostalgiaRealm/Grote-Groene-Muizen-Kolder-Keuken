
/* ==== FUN_004918b0 @ 004918b0 ==== 
 * signature: undefined __stdcall FUN_004918b0(undefined4 param_1, char param_2, int * param_3)
 * body: 004918b0-00491a0d
 */

void FUN_004918b0(undefined4 param_1,char param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  byte bVar5;
  char cVar6;
  short sVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint3 uStack_8;
  
  piVar4 = param_3;
  if (param_3 == (int *)0x0) {
    return;
  }
  if (*(int *)(*param_3 + 0x42) != 0) {
    return;
  }
  DAT_0050f438 = param_3;
  FUN_00417310(param_3,1);
  FUN_00417100(piVar4,1,(undefined1 *)0x0);
  if ((*(byte *)(*piVar4 + 0x24) & 1) == 0) {
    FUN_00491a10(piVar4,1);
  }
  bVar5 = FUN_00408120((int)piVar4);
  iVar1 = *piVar4;
  pcVar8 = *(code **)(iVar1 + 0x2a);
  if (pcVar8 == (code *)0x0) {
    pcVar8 = FUN_00492bb0;
  }
  uVar9 = FUN_00492d80(piVar4,param_1._2_2_,(short)param_1);
  sVar7 = (short)uVar9;
  uVar9 = uVar9 & 0xffff;
  if (*(short *)(iVar1 + 0x32) == sVar7) {
    uVar10 = FUN_00401340();
    iVar2 = *(int *)(iVar1 + 0x2e);
    uVar11 = FUN_004769d0();
    uStack_8 = 1;
    if (uVar10 - iVar2 < uVar11) goto LAB_0049194f;
  }
  uStack_8 = 0;
LAB_0049194f:
  if (uStack_8 == 0) {
    uVar10 = FUN_00401340();
    *(uint *)(iVar1 + 0x2e) = uVar10;
    *(short *)(iVar1 + 0x32) = sVar7;
  }
  else {
    *(undefined4 *)(iVar1 + 0x2e) = 0;
  }
  if ((param_2 != '\0') &&
     (bVar3 = sVar7 <= *(short *)(iVar1 + 0x20), sVar7 = *(short *)(iVar1 + 0x20), bVar3)) {
    sVar7 = *(short *)(iVar1 + 0x22);
  }
  uVar10 = uVar9 - 1;
  FUN_004764e0(1);
  do {
    if ((short)uVar10 != (short)uVar9) {
      FUN_00493330(piVar4,sVar7,(short)uVar9,(uint)uStack_8);
      uVar10 = uVar9;
    }
    FUN_00404cd0((undefined2 *)&param_1);
    uVar9 = FUN_00492d80(piVar4,param_1._2_2_,(short)param_1);
    uVar9 = uVar9 & 0xffff;
    uVar11 = FUN_004768c0();
    if ((char)uVar11 == '\0') break;
    cVar6 = (*pcVar8)();
  } while (cVar6 != '\0');
  FUN_004764e0(0);
  FUN_00408150((int)piVar4,bVar5);
  FUN_00417100(piVar4,0,(undefined1 *)0x0);
  FUN_00417310(piVar4,0);
  if (0 < *(short *)(*piVar4 + 0x3c)) {
    FUN_004936f0(piVar4);
  }
  return;
}


