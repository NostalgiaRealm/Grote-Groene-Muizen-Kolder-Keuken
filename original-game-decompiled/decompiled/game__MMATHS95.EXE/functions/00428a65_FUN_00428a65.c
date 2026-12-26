
/* ==== FUN_00428a65 @ 00428a65 ==== 
 * signature: undefined4 __fastcall FUN_00428a65(uint param_1, int param_2)
 * body: 00428a65-00428a67
 */

undefined4 __fastcall FUN_00428a65(uint param_1,int param_2)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  char cVar9;
  int in_EAX;
  undefined3 uVar12;
  char *pcVar10;
  undefined4 uVar11;
  uint uVar13;
  byte *pbVar14;
  uint *puVar15;
  int *piVar16;
  byte *pbVar17;
  byte bVar18;
  byte bVar20;
  byte *unaff_EBX;
  uint uVar19;
  int unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  bool bVar21;
  bool in_PF;
  bool in_ZF;
  float10 in_ST0;
  float10 in_ST1;
  int unaff_retaddr;
  
  if (in_PF) {
    if (!in_ZF) {
      uVar11 = FUN_004a34c0((undefined4 *)*unaff_ESI,unaff_ESI[1]);
      unaff_EDI[5] = 0;
      return uVar11;
    }
    uVar11 = FUN_004a86d0(unaff_ESI);
    return uVar11;
  }
  cVar9 = (char)in_EAX;
  *(char *)unaff_EDI = (char)*unaff_EDI + cVar9;
  *(char *)(param_2 + 1) = cVar9;
  uVar13 = param_1 & *(uint *)(in_EAX + -0x7788ffbe);
  pcVar10 = (char *)(in_EAX + -0x7788ffbe + uVar13 * 4);
  *pcVar10 = *pcVar10 + (char)uVar13;
  *(char *)(uVar13 + 0xcf004288) = *(char *)(uVar13 + 0xcf004288) + (char)((uint)in_EAX >> 8);
  *(char *)(param_2 + 3) = cVar9;
  *(longlong *)(in_EAX + -0x7705ffbe) = (longlong)in_ST0;
  piVar16 = (int *)(param_2 + 4);
  *(char *)unaff_EDI = (char)*unaff_EDI + (char)piVar16;
  *piVar16 = in_EAX;
  *piVar16 = in_EAX;
  pbVar14 = (byte *)(*(int *)(uVar13 + 0x89bd0042) * 0x42);
  *(char *)(unaff_EDI + -0x1e) = (char)unaff_EDI[-0x1e] + (char)((uint)piVar16 >> 8);
  pbVar17 = (byte *)(param_2 + 5);
  bVar1 = *pbVar17;
  bVar18 = (byte)unaff_EBX;
  *pbVar17 = *pbVar17 + bVar18;
  uVar12 = (undefined3)((uint)in_EAX >> 8);
  if (CARRY1(bVar1,bVar18) || *pbVar17 == 0) {
    bVar1 = *pbVar14;
    bVar20 = (byte)((uint)unaff_EBX >> 8);
    *pbVar14 = *pbVar14 + bVar20;
    cVar9 = *(char *)(param_2 + 6);
    pcVar10 = (char *)CONCAT31(uVar12,cVar9);
    if (CARRY1(bVar1,bVar20) || *pbVar14 == 0) {
      *(char *)(unaff_retaddr + -0x76) = *(char *)(unaff_retaddr + -0x76) + bVar18;
      *(char *)(unaff_EDI + -0x1e) = (char)unaff_EDI[-0x1e] + (char)((uint)(param_2 + 8) >> 8);
      *(char *)(unaff_retaddr + -0x76) = *(char *)(unaff_retaddr + -0x76) + cVar9;
      *(char *)(param_2 + 10) = cVar9;
      *(longlong *)(pcVar10 + -0x7892ffbe) = (longlong)in_ST1;
      piVar16 = (int *)(param_2 + 0xb);
      *pcVar10 = *pcVar10 + cVar9;
      *piVar16 = (int)(pcVar10 + *piVar16);
      iVar3 = *(int *)unaff_EBX;
      iVar4 = *(int *)unaff_EBX;
      iVar5 = *(int *)(pcVar10 + iVar4 + iVar3 + 0x9080706);
      puVar15 = (uint *)CONCAT31((int3)(CONCAT22((short)((uint)pbVar14 >> 0x10),
                                                 CONCAT11((char)((uint)pbVar14 >> 8) + bVar18,
                                                          (byte)pbVar14)) >> 8),
                                 (byte)pbVar14 | *unaff_EBX);
      puVar2 = (uint *)*unaff_EDI;
      *unaff_EDI = *unaff_EDI - (int)puVar15;
      bVar1 = (byte)*puVar15 + (byte)piVar16;
      bVar21 = CARRY1((byte)*puVar15,(byte)piVar16) || CARRY1(bVar1,puVar2 < puVar15);
      *(byte *)puVar15 = bVar1 + (puVar2 < puVar15);
      bVar1 = bVar18 + (byte)*puVar15;
      uVar19 = CONCAT31((int3)((uint)unaff_EBX >> 8),bVar1 + bVar21);
      uVar13 = (uint)(CARRY4((uint)piVar16,*(uint *)((int)puVar15 + uVar19)) ||
                     CARRY4((int)piVar16 + *(uint *)((int)puVar15 + uVar19),
                            (uint)(CARRY1(bVar18,(byte)*puVar15) || CARRY1(bVar1,bVar21))));
      uVar6 = ((uint)(pcVar10 + iVar5 + iVar4 + iVar3) | 0xd) + 0x19191919;
      piVar16 = (int *)(uVar6 + uVar13);
      uVar7 = (uint)(0xe6e6e6e6 < ((uint)(pcVar10 + iVar5 + iVar4 + iVar3) | 0xd) ||
                    CARRY4(uVar6,uVar13));
      uVar13 = *puVar15;
      uVar6 = *puVar15;
      *puVar15 = (uVar6 - uVar19) - uVar7;
      *piVar16 = (*piVar16 - uVar19) - (uint)(uVar13 < uVar19 || uVar6 - uVar19 < uVar7);
      pcVar8 = (code *)swi(3);
      uVar11 = (*pcVar8)();
      return uVar11;
    }
    uVar11 = (*(code *)(unaff_EBP + 0x5f))();
    return uVar11;
  }
  return CONCAT31(uVar12,*pbVar17);
}


