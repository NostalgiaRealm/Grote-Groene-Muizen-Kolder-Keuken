
/* ==== FUN_00417eba @ 00417eba ==== 
 * signature: undefined __fastcall FUN_00417eba(uint param_1, undefined4 param_2)
 * body: 00417eba-00417ebb
 */

/* WARNING: Instruction at (ram,0x00418095) overlaps instruction at (ram,0x00418094)
    */

void __fastcall FUN_00417eba(uint param_1,undefined4 param_2)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  code *pcVar5;
  char cVar6;
  char cVar7;
  uint *in_EAX;
  undefined3 uVar9;
  int iVar8;
  char cVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  int *extraout_ECX;
  byte bVar14;
  uint *unaff_EBX;
  int *unaff_ESI;
  uint *unaff_EDI;
  uint *puVar15;
  undefined2 in_ES;
  char in_SF;
  char cVar16;
  bool bVar17;
  char in_OF;
  char cVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  uint *unaff_retaddr;
  undefined1 auStack_a0 [68];
  undefined2 uStack_5c;
  byte bVar4;
  
  cVar10 = (char)((uint)unaff_EBX >> 8);
  cVar7 = (char)((uint)param_2 >> 8);
  puVar15 = unaff_EDI;
  if (in_OF == in_SF) {
code_r0x00417f04:
    uVar11 = param_1 | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX;
code_r0x00417f10:
    piVar12 = (int *)(CONCAT31((int3)(uVar11 >> 8),(byte)uVar11 | bRam8ce041c5) + 1);
    cVar6 = (char)in_EAX;
    cVar18 = (char)((uint)piVar12 >> 8);
    uVar9 = (undefined3)((uint)in_EAX >> 8);
    cVar16 = cVar6 + cVar18;
    in_EAX = (uint *)CONCAT31(uVar9,cVar16);
    if (SCARRY1(cVar6,cVar18) != cVar16 < '\0') {
      unaff_retaddr = (uint *)((int)unaff_EBX + -1);
      if ((int)unaff_EBX < 1) goto code_r0x00417f5f;
      unaff_EDI = (uint *)((int)unaff_EDI + 1);
code_r0x00417f9b:
      pcVar1 = (char *)((int)unaff_ESI + -0x51ffbe83);
      cVar7 = *pcVar1;
      cVar10 = (char)((uint)in_EAX >> 8);
      *pcVar1 = *pcVar1 + cVar10;
      if (SCARRY1(cVar7,cVar10) != *pcVar1 < '\0') {
        *(char *)((int)unaff_retaddr + 0x417e) =
             *(char *)((int)unaff_retaddr + 0x417e) + (char)((uint)piVar12 >> 8);
        puVar15 = unaff_EDI;
code_r0x00417faa:
        *unaff_ESI = (int)(*unaff_ESI + (int)in_EAX);
        goto code_r0x00417fac;
      }
      *(char *)unaff_ESI = (char)*unaff_ESI + (char)in_EAX;
      goto code_r0x00417fe6;
    }
    cVar18 = SCARRY1(cVar16,cVar7);
    in_EAX = (uint *)CONCAT31(uVar9,cVar16 + cVar7);
    cVar16 = (char)(cVar16 + cVar7) < '\0';
code_r0x00417f1d:
    if (cVar18 != cVar16) {
      unaff_retaddr = unaff_EBX;
      if (cVar18 != cVar16) goto code_r0x00417f63;
      puVar15 = unaff_EDI + 1;
      *unaff_EDI = (uint)in_EAX;
code_r0x00417f9f:
      pcVar1 = (char *)((int)unaff_ESI + -0x54ffbe83);
      cVar7 = *pcVar1;
      cVar10 = (char)((uint)piVar12 >> 8);
      *pcVar1 = *pcVar1 + cVar10;
      unaff_EDI = puVar15;
      if (*pcVar1 != '\0' && SCARRY1(cVar7,cVar10) == *pcVar1 < '\0') {
        *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
        goto code_r0x00417faa;
      }
      goto code_r0x00417fe8;
    }
    cVar16 = (char)in_EAX;
    cVar7 = cVar16 + cVar10;
    in_EAX = (uint *)CONCAT31((int3)((uint)in_EAX >> 8),cVar7);
    if (SCARRY1(cVar16,cVar10) != cVar7 < '\0') {
      if (SCARRY1(cVar16,cVar10) == cVar7 < '\0') {
        *(char *)unaff_ESI = (char)*unaff_ESI + cVar7;
        goto code_r0x00417faa;
      }
      goto code_r0x00417f67;
    }
    bVar19 = SCARRY1((char)*in_EAX,cVar7);
    *(char *)in_EAX = (char)*in_EAX + cVar7;
    bVar17 = (char)*in_EAX < '\0';
    uVar11 = *in_EAX;
    if (bVar19 != bVar17) goto code_r0x00417f27;
    puVar15 = unaff_EDI + 1;
    *unaff_EDI = (uint)in_EAX;
    unaff_retaddr = unaff_EBX;
    if ((char)uVar11 != '\0' && bVar19 == bVar17) {
      *(char *)in_EAX = (char)*in_EAX + cVar7;
      goto code_r0x00417f6e;
    }
code_r0x00417fac:
    iVar8 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_ESI) + *unaff_ESI;
    in_EAX = (uint *)(CONCAT31((int3)((uint)iVar8 >> 8),(char)iVar8 + '\x06') + 0x417dd990);
    cVar7 = (char)((uint)in_EAX >> 8);
    uVar9 = (undefined3)((uint)piVar12 >> 8);
    cVar10 = (char)piVar12 + cVar7;
    uStack_5c = in_ES;
    if (SCARRY1((char)piVar12,cVar7) == cVar10 < '\0') {
      bVar20 = SCARRY4((int)auStack_a0,1);
      bVar19 = (int)auStack_a0 < 0;
      bVar17 = &stack0x00000000 == (undefined1 *)0xa0;
      piVar12 = (int *)CONCAT31(uVar9,cVar10);
      puVar13 = in_EAX;
      if (!bVar17 && -2 < (int)auStack_a0) goto code_r0x00418013;
      goto code_r0x00418059;
    }
    cVar16 = (char)((uint)piVar12 >> 8);
    cVar7 = cVar10 + cVar16;
    piVar12 = (int *)CONCAT31(uVar9,cVar7);
    if (SCARRY1(cVar10,cVar16) == cVar7 < '\0') {
      bVar20 = SBORROW4((int)auStack_a0,1);
      bVar19 = (int)auStack_a0 < 0;
      bVar17 = &stack0x00000000 == (undefined1 *)0xa0;
      if (bVar17 || (int)auStack_a0 < 1) {
        *puVar15 = (uint)in_EAX;
        puVar13 = puRamab00417e;
        goto code_r0x00418059;
      }
      goto code_r0x00418017;
    }
    cVar16 = (char)((uint)param_2 >> 8);
    cVar10 = cVar7 + cVar16;
    piVar12 = (int *)CONCAT31(uVar9,cVar10);
    unaff_EDI = puVar15;
    if (SCARRY1(cVar7,cVar16) != cVar10 < '\0') goto code_r0x00417fd7;
    if (cVar10 != '\0' && SCARRY1(cVar7,cVar16) == cVar10 < '\0') goto code_r0x0041801b;
    *(char *)unaff_ESI = (char)*unaff_ESI + (char)in_EAX;
code_r0x0041805e:
    *unaff_ESI = (int)(*unaff_ESI + (int)in_EAX);
code_r0x00418060:
    pcVar5 = (code *)swi(3);
    (*pcVar5)(uStack_5c,uStack_5c,uStack_5c,uStack_5c,uStack_5c,uStack_5c,uStack_5c,uStack_5c,
              uStack_5c,uStack_5c,uStack_5c,uStack_5c,uStack_5c,uStack_5c,uStack_5c,uStack_5c,
              uStack_5c,uStack_5c,uStack_5c);
    return;
  }
  cVar6 = (char)((uint)in_EAX >> 8);
  *(char *)((int)unaff_EBX + 0x7d) = *(char *)((int)unaff_EBX + 0x7d) + cVar6;
  uVar11 = param_1 + 1;
  pcVar1 = (char *)((int)unaff_ESI + 0x900417d);
  cVar16 = *pcVar1;
  *pcVar1 = *pcVar1 + cVar7;
  if (*pcVar1 == '\0' || SCARRY1(cVar16,cVar7) != *pcVar1 < '\0') goto code_r0x00417f10;
  cVar18 = SCARRY1(cRam200082f8,cVar10);
  cRam200082f8 = cRam200082f8 + cVar10;
  cVar16 = cRam200082f8 < '\0';
  if (cVar18 == cVar16) {
    uVar21 = func_0xf041c099();
    param_2 = (undefined4)((ulonglong)uVar21 >> 0x20);
    in_EAX = (uint *)uVar21;
    piVar12 = extraout_ECX;
    goto code_r0x00417f1d;
  }
  *(char *)((int)unaff_EBX + 0x7d) = *(char *)((int)unaff_EBX + 0x7d) + cVar6;
  piVar12 = (int *)(param_1 + 2);
  pcVar1 = (char *)((int)unaff_ESI + 0x900417d);
  cVar16 = *pcVar1;
  *pcVar1 = *pcVar1 + cVar7;
  if (*pcVar1 != '\0' && SCARRY1(cVar16,cVar7) == *pcVar1 < '\0') {
    pcVar1 = (char *)((int)unaff_ESI + (int)unaff_EDI * 2 + 0x41);
    *pcVar1 = *pcVar1 + (char)unaff_EBX;
    *(char *)((int)unaff_EBX + 0x417e) =
         *(char *)((int)unaff_EBX + 0x417e) + (char)((uint)piVar12 >> 8);
    *unaff_EBX = (uint)(*unaff_EBX + (int)piVar12);
    in_EAX = (uint *)(CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + '\x05') | *unaff_EDI);
    puVar13 = (uint *)(CONCAT31((int3)((uint)piVar12 >> 8),(char)piVar12 + (char)*unaff_EBX) +
                       *unaff_EBX | *in_EAX);
    param_1 = (uint)puVar13 | *puVar13 | *unaff_EBX | *unaff_EBX | *unaff_EBX | *unaff_EBX;
    goto code_r0x00417f04;
  }
  cRam100041bd = cRam100041bd + cVar10;
code_r0x00417f27:
  uVar11 = *in_EAX;
  cVar7 = (char)piVar12;
  *(char *)in_EAX = (char)*in_EAX + cVar7;
  if (SCARRY1((char)uVar11,cVar7) == (char)*in_EAX < '\0') {
    *(char *)unaff_ESI = (char)*unaff_ESI + (char)in_EAX;
    unaff_retaddr = unaff_EBX;
code_r0x00417f6e:
    *unaff_ESI = (int)(*unaff_ESI + (int)in_EAX);
    iVar8 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_ESI) + *unaff_ESI;
    in_EAX = (uint *)(CONCAT31((int3)((uint)iVar8 >> 8),(char)iVar8 + '\x06') + 0x417d8690);
    pcVar1 = (char *)((int)unaff_ESI + -0x69ffbe83);
    cVar7 = *pcVar1;
    *pcVar1 = *pcVar1 + (char)piVar12;
    unaff_EDI = puVar15;
    if (SCARRY1(cVar7,(char)piVar12) == *pcVar1 < '\0') {
code_r0x00417fd7:
      cVar16 = (char)piVar12;
      cVar6 = (char)((uint)unaff_retaddr >> 8);
      cVar10 = cVar16 + cVar6;
      piVar12 = (int *)CONCAT31((int3)((uint)piVar12 >> 8),cVar10);
      cVar7 = (char)in_EAX;
      if (SCARRY1(cVar16,cVar6) == cVar10 < '\0') {
        *unaff_EDI = (uint)in_EAX;
        uStack_5c = in_ES;
        if (cVar10 == '\0' || SCARRY1(cVar16,cVar6) != cVar10 < '\0') goto code_r0x00418060;
        *(char *)in_EAX = (char)*in_EAX + cVar7;
      }
      else {
        iVar8 = *piVar12;
        *(char *)piVar12 = (char)*piVar12 + cVar7;
        if ((char)*piVar12 != '\0' && SCARRY1((char)iVar8,cVar7) == (char)*piVar12 < '\0')
        goto code_r0x00417fdf;
        *(char *)unaff_ESI = (char)*unaff_ESI + cVar7;
      }
      goto code_r0x00418022;
    }
    pcVar1 = (char *)((int)unaff_ESI + -0x59ffbe83);
    cVar16 = *pcVar1;
    cVar6 = (char)unaff_retaddr;
    *pcVar1 = *pcVar1 + cVar6;
    cVar10 = *pcVar1;
    cVar7 = *pcVar1;
    if (SCARRY1(cVar16,cVar6) != cVar10 < '\0') goto code_r0x00417f9f;
    unaff_EDI = puVar15 + 1;
    *puVar15 = (uint)in_EAX;
    if (cVar7 != '\0' && SCARRY1(cVar16,cVar6) == cVar10 < '\0') {
      *(char *)in_EAX = *(char *)in_EAX + (char)in_EAX;
      goto code_r0x00417fdf;
    }
  }
  else {
    *(char *)((int)unaff_EBX + 0x417e) =
         *(char *)((int)unaff_EBX + 0x417e) + (char)((uint)piVar12 >> 8);
    *unaff_ESI = (int)(*unaff_ESI + (int)in_EAX);
    iVar8 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_ESI) + *unaff_ESI;
    in_EAX = (uint *)(CONCAT31((int3)((uint)iVar8 >> 8),(char)iVar8 + '\x06') + 0x417d3390);
    bVar17 = SCARRY1((char)*unaff_EBX,cVar10);
    *(char *)unaff_EBX = (char)*unaff_EBX + cVar10;
    if (bVar17 != (char)*unaff_EBX < '\0') {
      *(char *)((int)unaff_EBX + 0x7d) = *(char *)((int)unaff_EBX + 0x7d) + (char)in_EAX;
      *(char *)((int)unaff_EBX + 0x7d) = *(char *)((int)unaff_EBX + 0x7d) + cVar7 + '\x01';
      piVar12 = (int *)((int)piVar12 + 2);
      unaff_retaddr = unaff_EBX;
code_r0x00417f5f:
      *(char *)((int)unaff_retaddr + 0x7d) = *(char *)((int)unaff_retaddr + 0x7d) + (char)param_2;
      piVar12 = (int *)((int)piVar12 + 1);
code_r0x00417f63:
      *(char *)((int)unaff_retaddr + 0x7d) =
           *(char *)((int)unaff_retaddr + 0x7d) + (char)unaff_retaddr;
      piVar12 = (int *)((int)piVar12 + 1);
code_r0x00417f67:
      *(char *)((int)unaff_retaddr + 0x417e) =
           *(char *)((int)unaff_retaddr + 0x417e) + (char)((uint)piVar12 >> 8);
      goto code_r0x00417f6e;
    }
    unaff_retaddr = unaff_EBX;
    if (bVar17 != (((uint)in_EAX & 0x8000) != 0)) goto code_r0x00417f9b;
    *(int *)((int)unaff_ESI + 0x41) = *(int *)((int)unaff_ESI + 0x41) + (int)unaff_EDI;
code_r0x00417fdf:
    *(char *)((int)unaff_retaddr + 0x417e) =
         *(char *)((int)unaff_retaddr + 0x417e) + (char)((uint)piVar12 >> 8);
code_r0x00417fe6:
    *unaff_ESI = (int)(*unaff_ESI + (int)in_EAX);
code_r0x00417fe8:
    iVar8 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_ESI) + *unaff_ESI;
    in_EAX = (uint *)(CONCAT31((int3)((uint)iVar8 >> 8),(char)iVar8 + '\x06') + 0x417e2c90);
    pcVar1 = (char *)((int)unaff_ESI + (int)unaff_EDI * 2);
    *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
    pcVar1 = (char *)((int)unaff_ESI + (int)unaff_EDI * 2);
    *pcVar1 = *pcVar1 + (char)((uint)unaff_retaddr >> 8);
    pcVar1 = (char *)((int)unaff_ESI + (int)unaff_EDI * 2 + 0x41);
    *pcVar1 = *pcVar1 + (char)in_EAX;
    piVar12 = (int *)((int)piVar12 + 2);
    puVar15 = unaff_EDI;
code_r0x00418013:
    pcVar1 = (char *)((int)unaff_ESI + (int)puVar15 * 2 + 0x41);
    *pcVar1 = *pcVar1 + (char)piVar12;
code_r0x00418017:
    pcVar1 = (char *)((int)unaff_ESI + (int)puVar15 * 2 + 0x41);
    *pcVar1 = *pcVar1 + (char)param_2;
code_r0x0041801b:
    *(char *)((int)unaff_retaddr + 0x417e) =
         *(char *)((int)unaff_retaddr + 0x417e) + (char)((uint)piVar12 >> 8);
code_r0x00418022:
    *unaff_ESI = (int)(*unaff_ESI + (int)in_EAX);
  }
  iVar8 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)*unaff_ESI) + *unaff_ESI;
  in_EAX = (uint *)(CONCAT31((int3)((uint)iVar8 >> 8),(char)iVar8 + '\x06') + 0x417e7b90);
  pcVar1 = (char *)((int)unaff_retaddr + -0x74ffbe82);
  cVar7 = *pcVar1;
  cVar10 = (char)in_EAX;
  *pcVar1 = *pcVar1 + cVar10;
  if (*pcVar1 == '\0' || SCARRY1(cVar7,cVar10) != *pcVar1 < '\0') {
    if (*pcVar1 >= '\0') {
      *piVar12 = *piVar12 + 0xcf1e851;
      *(char *)in_EAX = *(char *)in_EAX + cVar10;
      return;
    }
    uRam100041e9 = uRam100041e9 | (uint)unaff_ESI;
    in_EAX = (uint *)(int)(short)piVar12[6];
    if ((uint *)0x28 < in_EAX) {
      return;
    }
  }
  else {
    pbVar2 = (byte *)((int)unaff_retaddr + -0x64ffbe82);
    bVar3 = *pbVar2;
    bVar14 = (byte)param_2;
    bVar4 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar14;
    if (*pbVar2 != 0 && SCARRY1(bVar4,bVar14) == (char)*pbVar2 < '\0') {
      pcVar1 = (char *)((int)unaff_retaddr + -0x54ffbe82);
      cVar7 = (char)((uint)in_EAX >> 8);
      bVar20 = SCARRY1(*pcVar1,cVar7);
      *pcVar1 = *pcVar1 + cVar7;
      bVar19 = *pcVar1 < '\0';
      bVar17 = *pcVar1 == '\0';
      puVar13 = puRamab00417e;
      uStack_5c = in_ES;
code_r0x00418059:
      puRamab00417e = puVar13;
      if (bVar17 || bVar20 != bVar19) goto code_r0x0041809c;
      *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
      goto code_r0x0041805e;
    }
    *(char *)(unaff_retaddr + 0x191dca3e) =
         ((char)unaff_retaddr[0x191dca3e] - cVar10) - CARRY1(bVar3,bVar14);
  }
  param_2 = 0;
code_r0x0041809c:
                    /* WARNING: Could not recover jumptable at 0x004180a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_004180a2::switchdataD_00418104)
            [CONCAT31((int3)((uint)param_2 >> 8),(char)in_EAX[0x10604a])])();
  return;
}


