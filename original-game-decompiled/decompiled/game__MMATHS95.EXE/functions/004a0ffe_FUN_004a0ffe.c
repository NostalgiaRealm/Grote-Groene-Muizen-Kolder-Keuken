
/* ==== FUN_004a0ffe @ 004a0ffe ==== 
 * signature: undefined __fastcall FUN_004a0ffe(undefined4 param_1, int param_2)
 * body: 004a0ffe-004a0fff
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x004a1025) */
/* WARNING: Removing unreachable block (ram,0x004a1021) */
/* WARNING: Removing unreachable block (ram,0x004a1028) */

void __fastcall FUN_004a0ffe(undefined4 param_1,int param_2)

{
  int *piVar1;
  char cVar6;
  undefined4 in_EAX;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar7;
  byte *pbVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  undefined3 uVar14;
  undefined4 unaff_ESI;
  byte *unaff_EDI;
  undefined2 in_CS;
  undefined2 in_DS;
  bool bVar15;
  bool bVar16;
  int iStack_10;
  
  iVar12 = CONCAT31((int3)((uint)(param_2 + -1) >> 8),(char)(param_2 + -1) * '\x02');
  bVar7 = (byte)param_1;
  pbVar8 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),
                            CONCAT11((char)((uint)param_1 >> 8) + '\x0e',bVar7));
  cVar6 = (char)((uint)in_EAX >> 8) + 'J';
  puVar2 = (undefined4 *)CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(cVar6,(char)in_EAX));
  iStack_10 = CONCAT22(iStack_10._2_2_,in_CS);
  *pbVar8 = *pbVar8 + cVar6;
  if ((POPCOUNT(*pbVar8) & 1U) == 0) {
    puVar2 = (undefined4 *)*puVar2;
  }
  puVar2 = (undefined4 *)CONCAT31((int3)((uint)puVar2 >> 8),(char)puVar2 + -0xf);
  iVar11 = iVar12 + -4;
  bVar10 = *unaff_EDI;
  bVar9 = (byte)((uint)iVar11 >> 8);
  *unaff_EDI = *unaff_EDI + bVar9;
  if ((POPCOUNT(*unaff_EDI) & 1U) == 0) {
    puVar2 = (undefined4 *)*puVar2;
  }
  bVar16 = false;
  segment(in_DS,(short)unaff_ESI + 0x4a0d);
  if (!CARRY1(bVar10,bVar9)) {
    iVar11 = iVar12 + -5;
    bVar10 = *pbVar8;
    cVar6 = (char)((uint)puVar2 >> 8);
    *pbVar8 = *pbVar8 + cVar6;
    bVar16 = (POPCOUNT(*pbVar8) & 1U) == 0;
    if (bVar16) {
      puVar2 = (undefined4 *)*puVar2;
    }
    if (SCARRY1(bVar10,cVar6) == (char)*pbVar8 < '\0') goto code_r0x004a1045;
    iVar11 = iVar12 + -6;
    pcVar3 = (char *)((int)puVar2 + -0x66ffb5f1);
    *pcVar3 = *pcVar3 + bVar7;
    bVar16 = (POPCOUNT(*pcVar3) & 1U) == 0;
  }
  if (bVar16) {
    puVar2 = (undefined4 *)*puVar2;
  }
  iVar12 = CONCAT22((short)((uint)iVar11 >> 0x10),CONCAT11(0xf,(char)iVar11)) + -1;
  cVar6 = (char)iVar12 + '\r';
  iVar11 = CONCAT31((int3)((uint)iVar12 >> 8),cVar6);
  bVar16 = (POPCOUNT(cVar6) & 1U) == 0;
code_r0x004a1045:
  if (bVar16) {
    puVar2 = (undefined4 *)*puVar2;
  }
  pcVar3 = (char *)CONCAT31((int3)((uint)puVar2 >> 8),0xe);
  puVar13 = (uint *)(iVar11 + -1);
  *pcVar3 = *pcVar3 + '\x0e';
  uVar4 = *puVar13;
  *puVar13 = (uint)(pcVar3 + *puVar13);
  uVar14 = (undefined3)((uint)puVar13 >> 8);
  bVar9 = (char)puVar13 + *(char *)puVar13 + CARRY4(uVar4,(uint)pcVar3);
  *pbVar8 = *pbVar8 | bVar7;
  bVar7 = bVar7 | bRamc6004a0d;
  pcVar3 = (char *)CONCAT31((int3)((uint)pbVar8 >> 8),bVar7 + bRam12120f0e);
  bVar10 = bVar9 + *(byte *)CONCAT31(uVar14,bVar9);
  bVar16 = CARRY1(bVar9,*(byte *)CONCAT31(uVar14,bVar9)) ||
           CARRY1(bVar10,CARRY1(bVar7,bRam12120f0e));
  bVar10 = bVar10 + CARRY1(bVar7,bRam12120f0e);
  bVar7 = bVar10 + *(byte *)CONCAT31(uVar14,bVar10);
  bVar15 = CARRY1(bVar10,*(byte *)CONCAT31(uVar14,bVar10)) || CARRY1(bVar7,bVar16);
  bVar7 = bVar7 + bVar16;
  bVar10 = bVar7 + *(byte *)CONCAT31(uVar14,bVar7);
  bVar16 = CARRY1(bVar7,*(byte *)CONCAT31(uVar14,bVar7)) || CARRY1(bVar10,bVar15);
  bVar10 = bVar10 + bVar15;
  bVar7 = bVar10 + *(byte *)CONCAT31(uVar14,bVar10);
  *pcVar3 = *pcVar3 + bVar7 + bVar16 +
            (CARRY1(bVar10,*(byte *)CONCAT31(uVar14,bVar10)) || CARRY1(bVar7,bVar16));
  *(undefined4 *)(iStack_10 + -8) = unaff_ESI;
  *(undefined4 *)(iStack_10 + -0xc) = 2;
  piVar1 = *(int **)(iStack_10 + 4);
  *(undefined4 *)(iStack_10 + -0x10) = 0xf;
  *(undefined4 *)(iStack_10 + -0x14) = *(undefined4 *)(*piVar1 + 0x20);
  *(undefined4 *)(iStack_10 + -0x18) = 0x4a1087;
  uVar4 = FUN_0049f3e0(*(uint *)(iStack_10 + -0x14),*(char *)(iStack_10 + -0x10),
                       *(byte *)(iStack_10 + -0xc));
  if (uVar4 == 0) {
    uVar5 = 0x4d6f6f56;
  }
  else if (uVar4 == 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(iStack_10 + -4);
  }
  if ((short)piVar1[2] != 10) {
    *(undefined4 *)((int)piVar1 + 0x1a) = uVar5;
    return;
  }
  **(undefined4 **)((int)piVar1 + 10) = uVar5;
  *(undefined4 *)(*(int *)((int)piVar1 + 10) + 4) = 0;
  *(undefined4 *)((int)piVar1 + 0x1a) = 0;
  return;
}


