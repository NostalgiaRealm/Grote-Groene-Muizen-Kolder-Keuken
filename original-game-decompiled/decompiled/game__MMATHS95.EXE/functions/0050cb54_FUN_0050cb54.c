
/* ==== FUN_0050cb54 @ 0050cb54 ==== 
 * signature: undefined FUN_0050cb54(void)
 * body: 0050cb54-0050cdf9
 */

undefined4 __fastcall FUN_0050cb54(uint param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  ushort *unaff_EDI;
  ushort *puVar6;
  
  *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (param_1 = param_1 - 1, param_1 != 0)) {
    do {
      unaff_ESI = unaff_ESI + 1;
      sVar3 = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
      sVar2 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar3;
      sVar3 = (short)(sVar3 - sVar2) >> 1;
      uVar5 = sVar2 * 2;
      uVar4 = uVar5 + *unaff_EDI;
      if (SCARRY2(uVar5,*unaff_EDI)) {
        if (CARRY2(uVar5,*unaff_EDI)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *unaff_EDI = uVar4;
      puVar6 = unaff_EDI + 1;
      uVar4 = uVar5 + *puVar6;
      if (SCARRY2(uVar5,*puVar6)) {
        if (CARRY2(uVar5,*puVar6)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar6 = uVar4;
      puVar6 = unaff_EDI + 2;
      uVar5 = uVar5 + sVar3;
      uVar4 = uVar5 + *puVar6;
      if (SCARRY2(uVar5,*puVar6)) {
        if (CARRY2(uVar5,*puVar6)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar6 = uVar4;
      puVar6 = unaff_EDI + 3;
      uVar4 = uVar5 + *puVar6;
      if (SCARRY2(uVar5,*puVar6)) {
        if (CARRY2(uVar5,*puVar6)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar6 = uVar4;
      puVar6 = unaff_EDI + 4;
      uVar5 = uVar5 + sVar3;
      uVar4 = uVar5 + *puVar6;
      if (SCARRY2(uVar5,*puVar6)) {
        if (CARRY2(uVar5,*puVar6)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar6 = uVar4;
      puVar6 = unaff_EDI + 5;
      uVar4 = uVar5 + *puVar6;
      if (SCARRY2(uVar5,*puVar6)) {
        if (CARRY2(uVar5,*puVar6)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar6 = uVar4;
      puVar6 = unaff_EDI + 6;
      uVar5 = uVar5 + sVar3;
      uVar4 = uVar5 + *puVar6;
      if (SCARRY2(uVar5,*puVar6)) {
        if (CARRY2(uVar5,*puVar6)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar6 = uVar4;
      puVar6 = unaff_EDI + 7;
      uVar4 = uVar5 + *puVar6;
      if (SCARRY2(uVar5,*puVar6)) {
        if (CARRY2(uVar5,*puVar6)) {
          uVar4 = 0x8000;
        }
        else {
          uVar4 = 0x7fff;
        }
      }
      *puVar6 = uVar4;
      unaff_EDI = unaff_EDI + 8;
      uVar4 = (short)param_1 - 1;
      param_1 = (uint)uVar4;
    } while (uVar4 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    uVar4 = *(short *)(unaff_EBP + -4) * 2;
    uVar5 = uVar4 + *unaff_EDI;
    if (SCARRY2(uVar4,*unaff_EDI)) {
      if (CARRY2(uVar4,*unaff_EDI)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *unaff_EDI = uVar5;
    puVar6 = unaff_EDI + 1;
    uVar5 = uVar4 + *puVar6;
    if (SCARRY2(uVar4,*puVar6)) {
      if (CARRY2(uVar4,*puVar6)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar6 = uVar5;
    puVar6 = unaff_EDI + 2;
    uVar5 = uVar4 + *puVar6;
    if (SCARRY2(uVar4,*puVar6)) {
      if (CARRY2(uVar4,*puVar6)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar6 = uVar5;
    puVar6 = unaff_EDI + 3;
    uVar5 = uVar4 + *puVar6;
    if (SCARRY2(uVar4,*puVar6)) {
      if (CARRY2(uVar4,*puVar6)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar6 = uVar5;
    puVar6 = unaff_EDI + 4;
    uVar5 = uVar4 + *puVar6;
    if (SCARRY2(uVar4,*puVar6)) {
      if (CARRY2(uVar4,*puVar6)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar6 = uVar5;
    puVar6 = unaff_EDI + 5;
    uVar5 = uVar4 + *puVar6;
    if (SCARRY2(uVar4,*puVar6)) {
      if (CARRY2(uVar4,*puVar6)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar6 = uVar5;
    puVar6 = unaff_EDI + 6;
    uVar5 = uVar4 + *puVar6;
    if (SCARRY2(uVar4,*puVar6)) {
      if (CARRY2(uVar4,*puVar6)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar6 = uVar5;
    puVar6 = unaff_EDI + 7;
    uVar5 = uVar4 + *puVar6;
    if (SCARRY2(uVar4,*puVar6)) {
      if (CARRY2(uVar4,*puVar6)) {
        uVar5 = 0x8000;
      }
      else {
        uVar5 = 0x7fff;
      }
    }
    *puVar6 = uVar5;
    unaff_EDI = unaff_EDI + 8;
  }
  *(ushort **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


