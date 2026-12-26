
/* ==== FUN_1000b360 @ 1000b360 ==== 
 * signature: uint __cdecl FUN_1000b360(int param_1, byte param_2)
 * body: 1000b360-1000b599
 */

uint __cdecl FUN_1000b360(int param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  if (DAT_100187a0 == (code *)0x0) {
    _SmackSoundUseWin_0();
  }
  uVar10 = (uint)param_2;
  uVar11 = 0;
  uVar7 = *(uint *)(param_1 + 0x48 + uVar10 * 4);
  if ((uVar7 & 0x40000000) != 0) {
    uVar11 = uVar7 & 0xffffff;
  }
  if (uVar11 == 0) {
    return uVar7 & 0xffffff00;
  }
  bVar3 = (byte)(uVar7 >> 0x18);
  uVar9 = (uint)(bVar3 >> 5 & 1);
  uVar7 = (uint)(bVar3 >> 4 & 1);
  iVar5 = (uVar9 + 1) * (uVar7 + 1) * uVar11;
  if (DAT_10018794 == 0) {
    DAT_10018794 = FUN_1000a980(param_1,0x2000);
    if (DAT_10018794 == 0) {
      return 0;
    }
  }
  puVar12 = *(undefined4 **)(param_1 + 0x428 + uVar10 * 4);
  for (iVar8 = 0x21; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  *(int *)(*(int *)(param_1 + 0x428 + uVar10 * 4) + 0x1c) =
       (int)(((ulonglong)(uint)(iVar5 * 0x400) * (ulonglong)*(uint *)(param_1 + 0x424)) / 100000);
  *(int *)(*(int *)(param_1 + 0x428 + uVar10 * 4) + 0x28) = iVar5 * 0x200;
  iVar8 = *(int *)(param_1 + 0x428 + uVar10 * 4);
  *(uint *)(iVar8 + 0x18) = (*(uint *)(iVar8 + 0x1c) >> 9) + iVar5 + 0xfff & 0xfffff000;
  iVar8 = *(int *)(param_1 + 0x428 + uVar10 * 4);
  if (*(uint *)(iVar8 + 0x18) < 0x2000) {
    *(undefined4 *)(iVar8 + 0x18) = 0x2000;
  }
  iVar8 = *(int *)(param_1 + 0x428 + uVar10 * 4);
  uVar6 = FUN_1000a980(param_1,*(int *)(iVar8 + 0x18));
  *(undefined4 *)(iVar8 + 8) = uVar6;
  iVar8 = *(int *)(param_1 + 0x428 + uVar10 * 4);
  *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar8 + 8);
  puVar12 = *(undefined4 **)(param_1 + 0x428 + uVar10 * 4);
  *puVar12 = puVar12[3];
  piVar1 = *(int **)(param_1 + 0x428 + uVar10 * 4);
  piVar1[1] = piVar1[6] + *piVar1;
  piVar2 = *(int **)(param_1 + 0x428 + uVar10 * 4);
  if (*piVar2 == 0) {
    return (uint)piVar1 & 0xffffff00;
  }
  piVar2[5] = iVar5;
  *(uint *)(*(int *)(param_1 + 0x428 + uVar10 * 4) + 0x48) = uVar11;
  *(uint *)(*(int *)(param_1 + 0x428 + uVar10 * 4) + 0x50) = uVar9;
  *(uint *)(*(int *)(param_1 + 0x428 + uVar10 * 4) + 0x54) = uVar7;
  cVar4 = (*DAT_100187a0)(*(undefined4 *)(param_1 + 0x428 + uVar10 * 4),
                          *(undefined4 *)(param_1 + 0x390));
  if (cVar4 == '\0') {
    uVar7 = radfree(**(int **)(param_1 + 0x428 + uVar10 * 4));
    *(int *)(param_1 + 0x480) =
         *(int *)(param_1 + 0x480) - *(int *)(*(int *)(param_1 + 0x428 + uVar10 * 4) + 0x18);
    return uVar7 & 0xffffff00;
  }
  *(uint *)(*(int *)(param_1 + 0x428 + uVar10 * 4) + 0x38) =
       *(uint *)(param_1 + 0x18 + uVar10 * 4) & 0xfffffffc;
  if (*(int *)(param_1 + 0x444) == -1) {
    *(uint *)(param_1 + 0x444) = uVar10;
  }
  DAT_10018790 = DAT_10018790 + 1;
  return CONCAT31((int3)((uint)DAT_10018790 >> 8),1);
}


