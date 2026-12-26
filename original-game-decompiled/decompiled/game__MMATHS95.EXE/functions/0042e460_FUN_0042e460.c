
/* ==== FUN_0042e460 @ 0042e460 ==== 
 * signature: undefined __stdcall FUN_0042e460(int param_1)
 * body: 0042e460-0042e562
 */

void FUN_0042e460(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  undefined1 uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  HWND pHVar12;
  int iVar13;
  undefined1 uVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  undefined4 *puVar19;
  uint *puVar20;
  undefined4 local_14;
  int local_10;
  uint local_c;
  short local_8;
  short sStack_6;
  short local_4;
  short sStack_2;
  
  puVar19 = &local_14;
  piVar8 = (int *)FUN_0042c9e0((char *)(param_1 + 0x36));
  uVar9 = FUN_0042b530(piVar8,puVar19);
  piVar8 = &local_10;
  puVar20 = &local_c;
  piVar10 = (int *)FUN_0042c9e0((char *)(param_1 + 0x36));
  FUN_0042b570(piVar10,piVar8,puVar20);
  iVar11 = FUN_0042b5b0(0,0);
  FUN_0042b5b0(iVar11,0);
  bVar3 = FUN_0042afa0(*(uint *)(param_1 + 0x2e));
  if (bVar3 == 0) {
    uVar5 = FUN_004016d0((ushort *)(param_1 + 0xe));
    if ((char)uVar5 == '\0') {
      uVar1 = *(undefined4 *)(param_1 + 0xe);
      local_8 = (short)uVar1;
      sStack_6 = (short)((uint)uVar1 >> 0x10);
      local_4 = (short)*(undefined4 *)(param_1 + 0x12);
      sStack_2 = (short)((uint)*(undefined4 *)(param_1 + 0x12) >> 0x10);
      goto LAB_0042e4e6;
    }
  }
  local_8 = (short)*(undefined4 *)(param_1 + 2);
  sStack_6 = (short)((uint)*(undefined4 *)(param_1 + 2) >> 0x10);
  local_4 = (short)*(undefined4 *)(param_1 + 6);
  sStack_2 = (short)((uint)*(undefined4 *)(param_1 + 6) >> 0x10);
LAB_0042e4e6:
  uVar2 = *(uint *)(param_1 + 0x2e);
  sVar6 = *(short *)(param_1 + 6) - *(short *)(param_1 + 2);
  sVar7 = *(short *)(param_1 + 8) - *(short *)(param_1 + 4);
  pHVar12 = (HWND)FUN_0042b1b0(*(int *)(param_1 + 0x16));
  sVar15 = local_8;
  sVar16 = local_4;
  sVar17 = sStack_6;
  sVar18 = sStack_2;
  uVar5 = FUN_0042e7b0(uVar2);
  uVar14 = (undefined1)uVar5;
  iVar13 = FUN_0042e710(uVar2);
  uVar4 = (undefined1)(iVar13 / 0xfa);
  uVar5 = FUN_0042e760(uVar2);
  FUN_0042e580((char)uVar5,uVar4,uVar14,sVar15,sVar16,sVar17,sVar18,local_14,uVar9,pHVar12,iVar11,
               local_10,sVar7,sVar6);
  return;
}


