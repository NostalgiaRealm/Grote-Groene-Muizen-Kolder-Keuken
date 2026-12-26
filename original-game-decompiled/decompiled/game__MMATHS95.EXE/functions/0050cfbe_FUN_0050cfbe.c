
/* ==== FUN_0050cfbe @ 0050cfbe ==== 
 * signature: undefined FUN_0050cfbe(void)
 * body: 0050cfbe-0050d29c
 */

undefined4 __fastcall FUN_0050cfbe(int param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  char cVar8;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar9;
  byte *pbVar10;
  ushort *unaff_EDI;
  ushort *puVar11;
  ushort *puVar12;
  
  uVar5 = param_1 >> 1;
  cVar8 = (char)((uint)unaff_EBX >> 8);
  *(short *)(unaff_EBP + -4) = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar8;
  pbVar9 = unaff_ESI + 2;
  *(short *)(unaff_EBP + -8) = (short)(char)(unaff_ESI[1] ^ 0x80) * (short)cVar8;
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (uVar5 = uVar5 - 1, uVar5 != 0)) {
    do {
      pbVar10 = pbVar9 + 1;
      sVar3 = (short)(char)(*pbVar9 ^ 0x80) * (short)cVar8;
      sVar2 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar3;
      sVar3 = (short)(sVar3 - sVar2) >> 1;
      uVar6 = sVar2 * 2;
      uVar4 = uVar6 + *unaff_EDI;
      if (SCARRY2(uVar6,*unaff_EDI)) {
        if (CARRY2(uVar6,*unaff_EDI)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *unaff_EDI = uVar4;
      puVar11 = unaff_EDI + 2;
      uVar6 = uVar6 + sVar3;
      uVar4 = uVar6 + *puVar11;
      if (SCARRY2(uVar6,*puVar11)) {
        if (CARRY2(uVar6,*puVar11)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar11 = uVar4;
      puVar11 = unaff_EDI + 4;
      uVar6 = uVar6 + sVar3;
      uVar4 = uVar6 + *puVar11;
      if (SCARRY2(uVar6,*puVar11)) {
        if (CARRY2(uVar6,*puVar11)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar11 = uVar4;
      puVar11 = unaff_EDI + 6;
      uVar6 = uVar6 + sVar3;
      uVar4 = uVar6 + *puVar11;
      if (SCARRY2(uVar6,*puVar11)) {
        if (CARRY2(uVar6,*puVar11)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar11 = uVar4;
      puVar11 = unaff_EDI + 7;
      puVar12 = unaff_EDI + 1;
      pbVar9 = pbVar9 + 2;
      sVar3 = (short)(char)(*pbVar10 ^ 0x80) * (short)cVar8;
      sVar2 = *(short *)(unaff_EBP + -8);
      *(short *)(unaff_EBP + -8) = sVar3;
      sVar3 = (short)(sVar3 - sVar2) >> 1;
      uVar6 = sVar2 * 2;
      uVar4 = uVar6 + *puVar12;
      if (SCARRY2(uVar6,*puVar12)) {
        if (CARRY2(uVar6,*puVar12)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar12 = uVar4;
      puVar12 = unaff_EDI + 3;
      uVar6 = uVar6 + sVar3;
      uVar4 = uVar6 + *puVar12;
      if (SCARRY2(uVar6,*puVar12)) {
        if (CARRY2(uVar6,*puVar12)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar12 = uVar4;
      puVar12 = unaff_EDI + 5;
      uVar6 = uVar6 + sVar3;
      uVar4 = uVar6 + *puVar12;
      if (SCARRY2(uVar6,*puVar12)) {
        if (CARRY2(uVar6,*puVar12)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar12 = uVar4;
      uVar6 = uVar6 + sVar3;
      uVar4 = uVar6 + *puVar11;
      if (SCARRY2(uVar6,*puVar11)) {
        if (CARRY2(uVar6,*puVar11)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar11 = uVar4;
      unaff_EDI = unaff_EDI + 8;
      uVar4 = (short)uVar5 - 1;
      uVar5 = (uint)uVar4;
    } while (uVar4 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    uVar6 = *(short *)(unaff_EBP + -4) * 2;
    uVar4 = *(short *)(unaff_EBP + -8) * 2;
    uVar7 = uVar6 + *unaff_EDI;
    if (SCARRY2(uVar6,*unaff_EDI)) {
      if (CARRY2(uVar6,*unaff_EDI)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *unaff_EDI = uVar7;
    puVar11 = unaff_EDI + 1;
    uVar7 = uVar4 + *puVar11;
    if (SCARRY2(uVar4,*puVar11)) {
      if (CARRY2(uVar4,*puVar11)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *puVar11 = uVar7;
    puVar11 = unaff_EDI + 2;
    uVar7 = uVar6 + *puVar11;
    if (SCARRY2(uVar6,*puVar11)) {
      if (CARRY2(uVar6,*puVar11)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *puVar11 = uVar7;
    puVar11 = unaff_EDI + 3;
    uVar7 = uVar4 + *puVar11;
    if (SCARRY2(uVar4,*puVar11)) {
      if (CARRY2(uVar4,*puVar11)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *puVar11 = uVar7;
    puVar11 = unaff_EDI + 4;
    uVar7 = uVar6 + *puVar11;
    if (SCARRY2(uVar6,*puVar11)) {
      if (CARRY2(uVar6,*puVar11)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *puVar11 = uVar7;
    puVar11 = unaff_EDI + 5;
    uVar7 = uVar4 + *puVar11;
    if (SCARRY2(uVar4,*puVar11)) {
      if (CARRY2(uVar4,*puVar11)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *puVar11 = uVar7;
    puVar11 = unaff_EDI + 6;
    uVar7 = uVar6 + *puVar11;
    if (SCARRY2(uVar6,*puVar11)) {
      if (CARRY2(uVar6,*puVar11)) {
        uVar7 = 0x8000;
      }
      else {
        uVar7 = 0x7fff;
      }
    }
    *puVar11 = uVar7;
    puVar11 = unaff_EDI + 7;
    uVar6 = uVar4 + *puVar11;
    if (SCARRY2(uVar4,*puVar11)) {
      if (CARRY2(uVar4,*puVar11)) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
    }
    *puVar11 = uVar6;
    unaff_EDI = unaff_EDI + 8;
  }
  *(ushort **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


