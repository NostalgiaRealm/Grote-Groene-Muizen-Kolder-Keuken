
/* ==== FUN_0050c20b @ 0050c20b ==== 
 * signature: undefined FUN_0050c20b(void)
 * body: 0050c20b-0050c37f
 */

undefined4 __fastcall FUN_0050c20b(int param_1)

{
  uint *puVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  char cVar7;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar8;
  ushort *unaff_EDI;
  ushort *puVar9;
  
  pbVar8 = unaff_ESI + 1;
  cVar7 = (char)((uint)unaff_EBX >> 8);
  *(short *)(unaff_EBP + -4) = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar7;
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 == 0) goto LAB_0050c230;
  while (param_1 = param_1 + -1, param_1 != 0) {
LAB_0050c230:
    uVar5 = *(short *)(unaff_EBP + -4) * 2;
    uVar6 = uVar5 + *unaff_EDI;
    if (SCARRY2(uVar5,*unaff_EDI)) {
      if (CARRY2(uVar5,*unaff_EDI)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *unaff_EDI = uVar6;
    puVar9 = unaff_EDI + 1;
    uVar6 = uVar5 + *puVar9;
    if (SCARRY2(uVar5,*puVar9)) {
      if (CARRY2(uVar5,*puVar9)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *puVar9 = uVar6;
    puVar9 = unaff_EDI + 2;
    bVar2 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    sVar4 = (short)(char)(bVar2 ^ 0x80) * (short)cVar7;
    sVar3 = *(short *)(unaff_EBP + -4);
    *(short *)(unaff_EBP + -4) = sVar4;
    uVar5 = sVar3 + sVar4;
    uVar6 = uVar5 + *puVar9;
    if (SCARRY2(uVar5,*puVar9)) {
      if (CARRY2(uVar5,*puVar9)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *puVar9 = uVar6;
    puVar9 = unaff_EDI + 3;
    uVar6 = uVar5 + *puVar9;
    if (SCARRY2(uVar5,*puVar9)) {
      if (CARRY2(uVar5,*puVar9)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *puVar9 = uVar6;
    unaff_EDI = unaff_EDI + 4;
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    uVar5 = *(short *)(unaff_EBP + -4) * 2;
    uVar6 = uVar5 + *unaff_EDI;
    if (SCARRY2(uVar5,*unaff_EDI)) {
      if (CARRY2(uVar5,*unaff_EDI)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *unaff_EDI = uVar6;
    puVar9 = unaff_EDI + 1;
    uVar6 = uVar5 + *puVar9;
    if (SCARRY2(uVar5,*puVar9)) {
      if (CARRY2(uVar5,*puVar9)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *puVar9 = uVar6;
    puVar9 = unaff_EDI + 2;
    uVar6 = uVar5 + *puVar9;
    if (SCARRY2(uVar5,*puVar9)) {
      if (CARRY2(uVar5,*puVar9)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *puVar9 = uVar6;
    puVar9 = unaff_EDI + 3;
    uVar6 = uVar5 + *puVar9;
    if (SCARRY2(uVar5,*puVar9)) {
      if (CARRY2(uVar5,*puVar9)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *puVar9 = uVar6;
    unaff_EDI = unaff_EDI + 4;
  }
  *(ushort **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


