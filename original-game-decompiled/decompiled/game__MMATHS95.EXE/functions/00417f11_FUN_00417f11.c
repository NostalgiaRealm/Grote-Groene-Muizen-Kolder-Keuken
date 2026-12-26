
/* ==== FUN_00417f11 @ 00417f11 ==== 
 * signature: undefined __fastcall FUN_00417f11(int * param_1, undefined4 param_2)
 * body: 00417f11-00417f13
 */

/* WARNING: Instruction at (ram,0x00418095) overlaps instruction at (ram,0x00418094)
    */

void __fastcall FUN_00417f11(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  code *pcVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char *in_EAX;
  undefined3 uVar11;
  int iVar10;
  char cVar12;
  char cVar13;
  byte bVar14;
  char cVar15;
  char *unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *puVar16;
  undefined2 in_ES;
  char in_ZF;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  char *unaff_retaddr;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined1 auStack_4f [75];
  byte bVar5;
  
  bVar14 = (byte)param_2;
  cVar9 = (char)((uint)param_2 >> 8);
  cVar13 = (char)((uint)param_1 >> 8);
  if (param_1 != (int *)0x1 && in_ZF == '\0') {
    pcVar1 = (char *)((int)unaff_ESI + -0x61ffbe83);
    bVar18 = SCARRY1(*pcVar1,bVar14);
    *pcVar1 = *pcVar1 + bVar14;
    bVar17 = *pcVar1 < '\0';
code_r0x00417f99:
    unaff_retaddr = unaff_EBX;
    if (bVar18 == bVar17) {
      *(int *)((int)unaff_ESI + 0x41) = *(int *)((int)unaff_ESI + 0x41) + (int)unaff_EDI;
code_r0x00417fdf:
      unaff_EBX[0x417e] = unaff_EBX[0x417e] + (char)((uint)param_1 >> 8);
      unaff_retaddr = unaff_EBX;
      puVar16 = unaff_EDI;
code_r0x00417fe6:
      *unaff_ESI = (int)(in_EAX + *unaff_ESI);
code_r0x00417fe8:
      iVar10 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_ESI) + *unaff_ESI;
      in_EAX = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + '\x06') + 0x417e2c90);
      pcVar1 = (char *)((int)unaff_ESI + (int)puVar16 * 2);
      *pcVar1 = *pcVar1 + cVar9;
      pcVar1 = (char *)((int)unaff_ESI + (int)puVar16 * 2);
      *pcVar1 = *pcVar1 + (char)((uint)unaff_retaddr >> 8);
      pcVar1 = (char *)((int)unaff_ESI + (int)puVar16 * 2 + 0x41);
      *pcVar1 = *pcVar1 + (char)in_EAX;
      param_1 = (int *)((int)param_1 + 2);
      unaff_EBX = unaff_retaddr;
code_r0x00418013:
      pcVar1 = (char *)((int)unaff_ESI + (int)puVar16 * 2 + 0x41);
      *pcVar1 = *pcVar1 + (char)param_1;
code_r0x00418017:
      pcVar1 = (char *)((int)unaff_ESI + (int)puVar16 * 2 + 0x41);
      *pcVar1 = *pcVar1 + bVar14;
code_r0x0041801b:
      unaff_EBX[0x417e] = unaff_EBX[0x417e] + (char)((uint)param_1 >> 8);
code_r0x00418021:
      uStack_54 = (undefined1 *)CONCAT22(uStack_54._2_2_,in_ES);
code_r0x00418022:
      *unaff_ESI = (int)(in_EAX + *unaff_ESI);
      goto code_r0x00418024;
    }
code_r0x00417f9b:
    pcVar1 = (char *)((int)unaff_ESI + -0x51ffbe83);
    cVar8 = *pcVar1;
    cVar7 = (char)((uint)in_EAX >> 8);
    *pcVar1 = *pcVar1 + cVar7;
    puVar16 = unaff_EDI;
    if (SCARRY1(cVar8,cVar7) == *pcVar1 < '\0') {
      *(char *)unaff_ESI = (char)*unaff_ESI + (char)in_EAX;
      goto code_r0x00417fe6;
    }
    unaff_retaddr[0x417e] = unaff_retaddr[0x417e] + cVar13;
code_r0x00417faa:
    *unaff_ESI = (int)(in_EAX + *unaff_ESI);
    unaff_EBX = unaff_retaddr;
code_r0x00417fac:
    iVar10 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_ESI) + *unaff_ESI;
    in_EAX = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + '\x06') + 0x417dd990);
    cVar13 = (char)((uint)in_EAX >> 8);
    uVar11 = (undefined3)((uint)param_1 >> 8);
    cVar8 = (char)param_1 + cVar13;
    if (SCARRY1((char)param_1,cVar13) == cVar8 < '\0') {
      bVar19 = SCARRY4((int)&uStack_50,1);
      bVar18 = (int)auStack_4f < 0;
      bVar17 = &stack0x00000000 == (undefined1 *)0x4f;
      param_1 = (int *)CONCAT31(uVar11,cVar8);
      pcVar1 = in_EAX;
      if (!bVar17 && -2 < (int)&uStack_50) goto code_r0x00418013;
      goto code_r0x00418059;
    }
    cVar7 = (char)((uint)param_1 >> 8);
    cVar13 = cVar8 + cVar7;
    param_1 = (int *)CONCAT31(uVar11,cVar13);
    if (SCARRY1(cVar8,cVar7) == cVar13 < '\0') {
      bVar19 = SBORROW4((int)&uStack_50,1);
      bVar18 = (int)&uStack_54 + 3 < 0;
      bVar17 = &stack0x00000000 == (undefined1 *)0x51;
      if (bVar17 || (int)&uStack_50 < 1) {
        *puVar16 = in_EAX;
        pcVar1 = pcRamab00417e;
        goto code_r0x00418059;
      }
      goto code_r0x00418017;
    }
    cVar8 = cVar13 + cVar9;
    param_1 = (int *)CONCAT31(uVar11,cVar8);
    unaff_EDI = puVar16;
    if (SCARRY1(cVar13,cVar9) != cVar8 < '\0') {
code_r0x00417fd7:
      cVar7 = (char)param_1;
      cVar15 = (char)((uint)unaff_EBX >> 8);
      cVar8 = cVar7 + cVar15;
      param_1 = (int *)CONCAT31((int3)((uint)param_1 >> 8),cVar8);
      cVar13 = (char)in_EAX;
      if (SCARRY1(cVar7,cVar15) == cVar8 < '\0') {
        *unaff_EDI = in_EAX;
        if (cVar8 == '\0' || SCARRY1(cVar7,cVar15) != cVar8 < '\0') goto code_r0x00418060;
        *in_EAX = *in_EAX + cVar13;
        goto code_r0x00418021;
      }
      iVar10 = *param_1;
      *(char *)param_1 = (char)*param_1 + cVar13;
      if ((char)*param_1 != '\0' && SCARRY1((char)iVar10,cVar13) == (char)*param_1 < '\0')
      goto code_r0x00417fdf;
      *(char *)unaff_ESI = (char)*unaff_ESI + cVar13;
      goto code_r0x00418022;
    }
    uStack_54 = &uStack_50;
    if (cVar8 != '\0' && SCARRY1(cVar13,cVar9) == cVar8 < '\0') goto code_r0x0041801b;
    *(char *)unaff_ESI = (char)*unaff_ESI + (char)in_EAX;
    uStack_54 = &uStack_50;
code_r0x0041805e:
    *unaff_ESI = (int)(in_EAX + *unaff_ESI);
code_r0x00418060:
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  cVar8 = (char)in_EAX;
  uVar11 = (undefined3)((uint)in_EAX >> 8);
  cVar7 = cVar8 + cVar13;
  in_EAX = (char *)CONCAT31(uVar11,cVar7);
  puVar16 = unaff_EDI;
  if (SCARRY1(cVar8,cVar13) != cVar7 < '\0') {
    unaff_retaddr = unaff_EBX + -1;
    if ((int)unaff_EBX < 1) {
code_r0x00417f5f:
      unaff_retaddr[0x7d] = unaff_retaddr[0x7d] + bVar14;
      param_1 = (int *)((int)param_1 + 1);
code_r0x00417f63:
      unaff_retaddr[0x7d] = unaff_retaddr[0x7d] + (char)unaff_retaddr;
      param_1 = (int *)((int)param_1 + 1);
code_r0x00417f67:
      unaff_retaddr[0x417e] = unaff_retaddr[0x417e] + (char)((uint)param_1 >> 8);
      unaff_EBX = unaff_retaddr;
      goto code_r0x00417f6e;
    }
    unaff_EDI = (undefined4 *)((int)unaff_EDI + 1);
    goto code_r0x00417f9b;
  }
  cVar8 = cVar7 + cVar9;
  in_EAX = (char *)CONCAT31(uVar11,cVar8);
  if (SCARRY1(cVar7,cVar9) != cVar8 < '\0') {
    unaff_retaddr = unaff_EBX;
    if (SCARRY1(cVar7,cVar9) != cVar8 < '\0') goto code_r0x00417f63;
    puVar16 = unaff_EDI + 1;
    *unaff_EDI = in_EAX;
code_r0x00417f9f:
    pcVar1 = (char *)((int)unaff_ESI + -0x54ffbe83);
    cVar13 = *pcVar1;
    cVar8 = (char)((uint)param_1 >> 8);
    *pcVar1 = *pcVar1 + cVar8;
    if (*pcVar1 != '\0' && SCARRY1(cVar13,cVar8) == *pcVar1 < '\0') {
      *in_EAX = *in_EAX + (char)in_EAX;
      goto code_r0x00417faa;
    }
    goto code_r0x00417fe8;
  }
  cVar15 = (char)((uint)unaff_EBX >> 8);
  cVar7 = cVar8 + cVar15;
  in_EAX = (char *)CONCAT31(uVar11,cVar7);
  if (SCARRY1(cVar8,cVar15) != cVar7 < '\0') {
    if (SCARRY1(cVar8,cVar15) != cVar7 < '\0') goto code_r0x00417f67;
    *(char *)unaff_ESI = (char)*unaff_ESI + cVar7;
    goto code_r0x00417faa;
  }
  cVar12 = *in_EAX;
  *in_EAX = *in_EAX + cVar7;
  cVar8 = *in_EAX;
  cVar3 = *in_EAX;
  if (SCARRY1(cVar12,cVar7) == cVar8 < '\0') {
    puVar16 = unaff_EDI + 1;
    *unaff_EDI = in_EAX;
    if (cVar3 != '\0' && SCARRY1(cVar12,cVar7) == cVar8 < '\0') {
      *in_EAX = *in_EAX + cVar7;
      goto code_r0x00417f6e;
    }
    goto code_r0x00417fac;
  }
  cVar8 = *in_EAX;
  cVar12 = (char)param_1;
  *in_EAX = *in_EAX + cVar12;
  if (SCARRY1(cVar8,cVar12) != *in_EAX < '\0') {
    unaff_EBX[0x417e] = unaff_EBX[0x417e] + cVar13;
    *unaff_ESI = (int)(in_EAX + *unaff_ESI);
    iVar10 = CONCAT31(uVar11,cVar7 + (char)*unaff_ESI) + *unaff_ESI;
    uStack_54 = (undefined1 *)CONCAT22(uStack_54._2_2_,in_ES);
    in_EAX = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + '\x06') + 0x417d3390);
    bVar18 = SCARRY1(*unaff_EBX,cVar15);
    *unaff_EBX = *unaff_EBX + cVar15;
    if (bVar18 == *unaff_EBX < '\0') {
      bVar17 = ((uint)in_EAX & 0x8000) != 0;
      goto code_r0x00417f99;
    }
    unaff_EBX[0x7d] = unaff_EBX[0x7d] + (char)in_EAX;
    unaff_EBX[0x7d] = unaff_EBX[0x7d] + cVar12 + '\x01';
    param_1 = (int *)((int)param_1 + 2);
    unaff_retaddr = unaff_EBX;
    goto code_r0x00417f5f;
  }
  *(char *)unaff_ESI = (char)*unaff_ESI + cVar7;
code_r0x00417f6e:
  *unaff_ESI = (int)(in_EAX + *unaff_ESI);
  iVar10 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_ESI) + *unaff_ESI;
  uStack_54 = (undefined1 *)CONCAT22(uStack_54._2_2_,in_ES);
  in_EAX = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + '\x06') + 0x417d8690);
  pcVar1 = (char *)((int)unaff_ESI + -0x69ffbe83);
  cVar13 = *pcVar1;
  *pcVar1 = *pcVar1 + (char)param_1;
  unaff_EDI = puVar16;
  if (SCARRY1(cVar13,(char)param_1) == *pcVar1 < '\0') goto code_r0x00417fd7;
  pcVar1 = (char *)((int)unaff_ESI + -0x59ffbe83);
  cVar7 = *pcVar1;
  cVar15 = (char)unaff_EBX;
  *pcVar1 = *pcVar1 + cVar15;
  cVar8 = *pcVar1;
  cVar13 = *pcVar1;
  unaff_retaddr = unaff_EBX;
  if (SCARRY1(cVar7,cVar15) != cVar8 < '\0') goto code_r0x00417f9f;
  unaff_EDI = puVar16 + 1;
  *puVar16 = in_EAX;
  if (cVar13 != '\0' && SCARRY1(cVar7,cVar15) == cVar8 < '\0') {
    *in_EAX = *in_EAX + (char)in_EAX;
    goto code_r0x00417fdf;
  }
code_r0x00418024:
  iVar10 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_ESI) + *unaff_ESI;
  in_EAX = (char *)(CONCAT31((int3)((uint)iVar10 >> 8),(char)iVar10 + '\x06') + 0x417e7b90);
  pcVar1 = unaff_EBX + -0x74ffbe82;
  cVar13 = *pcVar1;
  cVar9 = (char)in_EAX;
  *pcVar1 = *pcVar1 + cVar9;
  if (*pcVar1 == '\0' || SCARRY1(cVar13,cVar9) != *pcVar1 < '\0') {
    if (*pcVar1 >= '\0') {
      *param_1 = *param_1 + 0xcf1e851;
      *in_EAX = *in_EAX + cVar9;
      return;
    }
    *(uint *)(unaff_EBP + 0x6d) = *(uint *)(unaff_EBP + 0x6d) | (uint)unaff_ESI;
    in_EAX = (char *)(int)(short)param_1[6];
    if ((char *)0x28 < in_EAX) {
      return;
    }
  }
  else {
    pbVar2 = (byte *)(unaff_EBX + -0x64ffbe82);
    bVar4 = *pbVar2;
    bVar5 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar14;
    if (*pbVar2 != 0 && SCARRY1(bVar5,bVar14) == (char)*pbVar2 < '\0') {
      pcVar1 = unaff_EBX + -0x54ffbe82;
      cVar13 = (char)((uint)in_EAX >> 8);
      bVar19 = SCARRY1(*pcVar1,cVar13);
      *pcVar1 = *pcVar1 + cVar13;
      bVar18 = *pcVar1 < '\0';
      bVar17 = *pcVar1 == '\0';
      pcVar1 = pcRamab00417e;
code_r0x00418059:
      pcRamab00417e = pcVar1;
      if (bVar17 || bVar19 != bVar18) goto code_r0x0041809c;
      *in_EAX = *in_EAX + (char)in_EAX;
      uStack_54 = (undefined1 *)CONCAT22(uStack_54._2_2_,in_ES);
      goto code_r0x0041805e;
    }
    unaff_EBX[0x647728f8] = (unaff_EBX[0x647728f8] - cVar9) - CARRY1(bVar4,bVar14);
  }
  param_2 = 0;
code_r0x0041809c:
                    /* WARNING: Could not recover jumptable at 0x004180a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_004180a2::switchdataD_00418104)
            [CONCAT31((int3)((uint)param_2 >> 8),in_EAX[0x418128])])();
  return;
}


