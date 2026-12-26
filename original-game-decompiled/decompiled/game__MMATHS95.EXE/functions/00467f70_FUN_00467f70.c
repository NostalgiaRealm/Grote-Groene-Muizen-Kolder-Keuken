
/* ==== FUN_00467f70 @ 00467f70 ==== 
 * signature: uint __stdcall FUN_00467f70(int param_1)
 * body: 00467f70-00468095
 */

uint FUN_00467f70(int param_1)

{
  short sVar1;
  uint in_EAX;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  short local_4 [2];
  
  if (DAT_00512ab0 == '\0') {
    *(undefined4 *)(param_1 + 4) = 0;
    return in_EAX & 0xffffff00;
  }
  puVar2 = (uint *)FUN_00410fa0(0x50,3);
  *(uint **)(param_1 + 4) = puVar2;
  sVar1 = FUN_00454980(0x71642020,(int *)local_4);
  if ((sVar1 == 0) && (0x1ff < local_4[0])) {
    *(undefined1 *)(*puVar2 + 0x19) = 1;
  }
  else {
    *(undefined1 *)(*puVar2 + 0x19) = 0;
  }
  piVar3 = (int *)FUN_00402550();
  if (*(short *)(*piVar3 + 4) == 0) {
    uVar4 = FUN_00402540(*(int *)(**(int **)(*piVar3 + 0x16) + 0x2a));
  }
  else {
    uVar4 = 0x808;
  }
  FUN_00401360(puVar2);
  uVar5 = FUN_00412cc0(uVar4);
  *(undefined4 *)(*puVar2 + 10) = uVar5;
  uVar5 = FUN_00412cc0(uVar4);
  *(undefined4 *)(*puVar2 + 0xe) = uVar5;
  uVar5 = FUN_00412cc0(uVar4);
  *(undefined4 *)(*puVar2 + 0x12) = uVar5;
  FUN_00401390(puVar2);
  uVar5 = FUN_0042d990();
  *(undefined4 *)(param_1 + 8) = uVar5;
  iVar6 = FUN_00458f50(s_Palette_0051a648,s_Animation_0051a650,1);
  if (iVar6 == 0) {
    DAT_0051a618 = 0;
  }
  if (*(short *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20) == 8) {
    iVar6 = FUN_00458f50(s_Palette_0051a648,s_PatchWindowsColors_0051a634,1);
    DAT_0051a61c = 1;
    if (iVar6 != 0) goto LAB_00468086;
  }
  DAT_0051a61c = 0;
LAB_00468086:
  uVar4 = FUN_004043d0(param_1,uVar4);
  return uVar4;
}


