
/* ==== FUN_004eb0fe @ 004eb0fe ==== 
 * signature: undefined __fastcall FUN_004eb0fe(int param_1, undefined4 param_2)
 * body: 004eb0fe-004eb0ff
 */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_004eb0fe(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  unkbyte10 Var2;
  code *pcVar3;
  undefined3 uVar4;
  int iVar5;
  int in_EAX;
  char *pcVar6;
  int iVar7;
  byte bVar8;
  char cVar11;
  undefined4 unaff_EBX;
  int iVar10;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  unkbyte10 in_ST0;
  int *piVar9;
  
  Var2 = to_bcd(in_ST0);
  *(unkbyte10 *)(in_EAX + -0x4f1cffb2) = Var2;
  cVar11 = (char)((uint)unaff_EBX >> 8) + (char)((uint)in_EAX >> 8);
  iVar10 = CONCAT31((int3)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                    CONCAT11(cVar11,(char)unaff_EBX)) >> 8),
                    (char)unaff_EBX + (char)((uint)param_1 >> 8));
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  bVar8 = (char)param_2 + cVar11;
  piVar9 = (int *)CONCAT31((int3)((uint)param_2 >> 8),bVar8);
  pcVar6 = (char *)CONCAT31(uVar4,0x4e);
  *pcVar6 = *pcVar6 + 'N';
  iVar5 = CONCAT31(uVar4,0x7e);
  *piVar9 = *piVar9 + iVar5;
  iVar7 = param_1 + *(int *)(iVar10 + -0x74fbdbbc);
  pbVar1 = (byte *)(iVar7 + -0x18);
  *pbVar1 = *pbVar1 | bVar8;
  *(BADSPACEBASE **)(iVar5 + -4) = register0x00000010;
  *(int *)(iVar5 + -8) = iVar7;
  *(int **)(iVar5 + -0xc) = piVar9;
  *(int *)(iVar5 + -0x10) = iVar10;
  *(int *)(iVar5 + -0x14) = iVar5;
  *(undefined4 *)(iVar5 + -0x18) = unaff_EBP;
  *(int *)(iVar5 + -0x1c) = unaff_ESI + -1;
  *(undefined4 *)(iVar5 + -0x20) = unaff_EDI;
  pcVar3 = (code *)swi(1);
  (*pcVar3)();
  return;
}


