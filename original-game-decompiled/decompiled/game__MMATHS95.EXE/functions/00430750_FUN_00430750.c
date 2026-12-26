
/* ==== FUN_00430750 @ 00430750 ==== 
 * signature: undefined1 __stdcall FUN_00430750(int * param_1, uint param_2, int param_3)
 * body: 00430750-004309a9
 */

undefined1 FUN_00430750(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  int *piVar8;
  int *piVar9;
  undefined1 local_4;
  
  local_4 = 0;
  FUN_0042fcd0();
  FUN_00431580();
  piVar8 = param_1;
  piVar9 = (int *)(*DAT_0051a670 + -0x138 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
  for (iVar6 = 0x45; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar9 = piVar9 + 1;
  }
  *(short *)piVar9 = (short)*piVar8;
  sVar2 = *(short *)(*(int *)*DAT_005125f0 + 8);
  puVar4 = (uint *)FUN_00410fa0(sVar2 * 2,2);
  if ((puVar4 != (uint *)0x0) && (sVar7 = 1, 0 < *(short *)(*(int *)*DAT_005125f0 + 8))) {
    iVar6 = 0;
    do {
      iVar1 = *(int *)*DAT_005125f0 + -4 + sVar7 * 0x18;
      if ((*(char *)(iVar1 + 0x14) != '\0') && (*(short *)(iVar1 + 0xc) != 0)) {
        iVar6 = iVar6 + 2;
        FUN_0042d740(*(short *)(iVar1 + 0xc));
        *(undefined2 *)((*puVar4 - 2) + iVar6) = *(undefined2 *)(iVar1 + 0xc);
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  FUN_0042cda0();
  piVar8 = param_1;
  piVar9 = (int *)(*DAT_0051a670 + -0x138 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
  for (iVar6 = 0x45; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar9 = piVar9 + 1;
  }
  *(short *)piVar9 = (short)*piVar8;
  uVar3 = FUN_00421a30();
  if ((char)uVar3 == '\0') {
    *(int *)(*DAT_0051a670 + -0x146 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166) = param_3;
    uVar5 = FUN_00431f50(param_1,param_2 & 0xffffffdf);
    if ((char)uVar5 != '\0') {
      *(undefined1 *)(DAT_005125f0 + 0x11) = 0;
      if (param_3 == 0) {
        FUN_00434eb0();
      }
      if ((short)DAT_005125bc < 0) {
        DAT_005125bc = FUN_004ab1a0();
      }
      if ((DAT_005125bb != '\0') && ((param_2 & 0x200000) == 0)) {
        FUN_0049d950();
      }
      FUN_0042cfd0();
      if (DAT_00512ab0 != '\0') {
        FUN_00428ec0();
      }
      local_4 = 1;
      *(undefined1 *)((int)DAT_005125f0 + 0x42) = 1;
    }
  }
  if (puVar4 != (uint *)0x0) {
    FUN_0042d020((int *)puVar4,sVar2);
    FUN_0040eb00(puVar4);
  }
  return local_4;
}


