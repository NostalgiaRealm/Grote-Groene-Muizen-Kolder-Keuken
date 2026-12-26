
/* ==== FUN_004113de @ 004113de ==== 
 * signature: undefined __fastcall FUN_004113de(int param_1, int * param_2)
 * body: 004113de-004113df
 */

/* WARNING: Instruction at (ram,0x00411462) overlaps instruction at (ram,0x00411461)
    */

void __fastcall FUN_004113de(int param_1,int *param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  bool bVar6;
  code *pcVar7;
  char cVar8;
  byte bVar13;
  uint in_EAX;
  int iVar11;
  undefined3 uVar14;
  uint uVar12;
  byte bVar17;
  uint *puVar15;
  byte *pbVar16;
  int iVar18;
  float *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  byte in_AF;
  float10 in_ST0;
  byte bVar9;
  uint uVar10;
  
  out(0x10,in_EAX);
  puVar15 = (uint *)(param_1 + 1);
  bVar9 = *(byte *)unaff_EBX;
  *(byte *)unaff_EBX = *(byte *)unaff_EBX + (byte)puVar15;
  uVar4 = (uint)CARRY1(bVar9,(byte)puVar15);
  uVar12 = *puVar15;
  uVar2 = *puVar15;
  *puVar15 = uVar2 + in_EAX + uVar4;
  bVar9 = (byte)in_EAX;
  bVar6 = 0x99 < bVar9 || (CARRY4(uVar12,in_EAX) || CARRY4(uVar2 + in_EAX,uVar4));
  cVar8 = bVar9 + (9 < (bVar9 & 0xf) | in_AF) * -6 + bVar6 * -0x60;
  uVar10 = CONCAT31((int3)(in_EAX >> 8),cVar8);
  *puVar15 = *puVar15 + uVar10 + (uint)bVar6;
  *(char *)(unaff_EBP + 0x11) = *(char *)(unaff_EBP + 0x11) + cVar8;
  *(char *)((int)unaff_EDI + 0x11) = *(char *)((int)unaff_EDI + 0x11) + (char)(in_EAX >> 8);
  puVar15 = (uint *)(param_1 + 4);
  pbVar1 = (byte *)((int)param_2 + -0x4effbeef);
  bVar9 = *pbVar1;
  *pbVar1 = *pbVar1 + (byte)param_2;
  uVar4 = (uint)CARRY1(bVar9,(byte)param_2);
  uVar12 = *puVar15;
  uVar2 = *puVar15;
  *puVar15 = uVar2 + uVar10 + uVar4;
  bVar9 = (byte)puVar15 & 0x1f;
  *puVar15 = *puVar15 << bVar9 |
             (uint)(CONCAT14(CARRY4(uVar12,uVar10) || CARRY4(uVar2 + uVar10,uVar4),*puVar15) >>
                   0x21 - bVar9);
  bVar9 = (byte)(param_1 + 5);
  bVar13 = (byte)((uint)param_2 >> 8);
  pbVar16 = (byte *)CONCAT31((int3)((uint)(param_1 + 5) >> 8),bVar9 + bVar13);
  *(uint *)pbVar16 = *(int *)pbVar16 + uVar10 + (uint)CARRY1(bVar9,bVar13);
  iVar11 = uVar10 + 0xb0ffbeee;
  bVar13 = *pbVar16;
  bVar5 = (byte)iVar11 + *pbVar16;
  uVar14 = (undefined3)((uint)iVar11 >> 8);
  uVar3 = in((short)param_2);
  *unaff_EDI = uVar3;
  iVar18 = *param_2;
  pbVar1 = pbVar16 + -0x38ffbeed;
  bVar9 = *pbVar1;
  bVar17 = (byte)((uint)(pbVar16 + 1) >> 8);
  *pbVar1 = *pbVar1 + bVar17;
  cVar8 = bVar5 + (uVar10 < 0x4f004112) + *pbVar16 +
          (CARRY1((byte)iVar11,bVar13) || CARRY1(bVar5,uVar10 < 0x4f004112)) + pbVar16[1] +
          CARRY1(bVar9,bVar17);
  uVar12 = CONCAT31(uVar14,cVar8);
  if (pbVar16 == (byte *)0x0) {
    bVar13 = (byte)((uint)iVar11 >> 8);
    iVar18 = iVar18 + (int)*unaff_EBX;
    pbVar16 = (byte *)((char *)(uint)CONCAT11(bVar13,1) + 1);
    bVar9 = *pbVar16;
    *pbVar16 = *pbVar16 + bVar13;
    uVar12 = CONCAT31(uVar14,cVar8 + *(char *)(uint)CONCAT11(bVar13,1)) + *(int *)pbVar16 +
             (uint)CARRY1(bVar9,bVar13);
    *unaff_EBX = (float)((int)*unaff_EBX - iVar18);
  }
  puVar15 = (uint *)(pbVar16 + 1);
  uVar2 = *puVar15;
  bVar9 = (byte)((uint)iVar18 >> 8);
  *(byte *)puVar15 = (byte)*puVar15 + bVar9;
  uVar2 = (uint)CARRY1((byte)uVar2,bVar9);
  iVar18 = uVar12 + *puVar15 + uVar2 + *puVar15 +
           (uint)(CARRY4(uVar12,*puVar15) || CARRY4(uVar12 + *puVar15,uVar2));
  if (pbVar16 != (byte *)0x0) {
    *(char *)(unaff_EBP + -0x40ffbeed) =
         *(char *)(unaff_EBP + -0x40ffbeed) + (char)((uint)iVar18 >> 8);
    *unaff_EBX = (float)in_ST0;
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  *(byte *)((int)unaff_EBX + -0x74ffbeed) = *(byte *)((int)unaff_EBX + -0x74ffbeed) + (char)iVar18;
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}


