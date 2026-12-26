
/* ==== FUN_0050c380 @ 0050c380 ==== 
 * signature: undefined FUN_0050c380(void)
 * body: 0050c380-0050c4e7
 */

undefined4 __fastcall FUN_0050c380(uint param_1)

{
  uint *puVar1;
  short sVar2;
  byte bVar3;
  ushort uVar4;
  byte bVar5;
  byte bVar6;
  short sVar7;
  short unaff_BX;
  int unaff_EBP;
  short *unaff_ESI;
  byte *unaff_EDI;
  
  *(short *)(unaff_EBP + -4) = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (param_1 = param_1 - 1, param_1 != 0)) {
    do {
      unaff_ESI = unaff_ESI + 1;
      bVar5 = *unaff_EDI ^ 0x80;
      bVar3 = (byte)((ushort)(*(short *)(unaff_EBP + -4) << 1) >> 8);
      bVar6 = bVar5 + bVar3;
      if (SCARRY1(bVar5,bVar3)) {
        if (CARRY1(bVar5,bVar3)) {
          bVar6 = 0x80;
        }
        else {
          bVar6 = 0x7f;
        }
      }
      *unaff_EDI = bVar6 ^ 0x80;
      bVar5 = unaff_EDI[1] ^ 0x80;
      bVar6 = bVar5 + bVar3;
      if (SCARRY1(bVar5,bVar3)) {
        if (CARRY1(bVar5,bVar3)) {
          bVar6 = 0x80;
        }
        else {
          bVar6 = 0x7f;
        }
      }
      unaff_EDI[1] = bVar6 ^ 0x80;
      sVar7 = (short)((uint)((int)*unaff_ESI * (int)unaff_BX) >> 0x10);
      sVar2 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar7;
      bVar5 = unaff_EDI[2] ^ 0x80;
      bVar3 = (byte)((ushort)(sVar2 + sVar7) >> 8);
      bVar6 = bVar5 + bVar3;
      if (SCARRY1(bVar5,bVar3)) {
        if (CARRY1(bVar5,bVar3)) {
          bVar6 = 0x80;
        }
        else {
          bVar6 = 0x7f;
        }
      }
      unaff_EDI[2] = bVar6 ^ 0x80;
      bVar5 = unaff_EDI[3] ^ 0x80;
      bVar6 = bVar5 + bVar3;
      if (SCARRY1(bVar5,bVar3)) {
        if (CARRY1(bVar5,bVar3)) {
          bVar6 = 0x80;
        }
        else {
          bVar6 = 0x7f;
        }
      }
      unaff_EDI[3] = bVar6 ^ 0x80;
      unaff_EDI = unaff_EDI + 4;
      uVar4 = (short)param_1 - 1;
      param_1 = (uint)uVar4;
    } while (uVar4 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    bVar5 = *unaff_EDI ^ 0x80;
    bVar3 = (byte)((ushort)(*(short *)(unaff_EBP + -4) << 1) >> 8);
    bVar6 = bVar5 + bVar3;
    if (SCARRY1(bVar5,bVar3)) {
      if (CARRY1(bVar5,bVar3)) {
        bVar6 = 0x80;
      }
      else {
        bVar6 = 0x7f;
      }
    }
    *unaff_EDI = bVar6 ^ 0x80;
    bVar5 = unaff_EDI[1] ^ 0x80;
    bVar6 = bVar5 + bVar3;
    if (SCARRY1(bVar5,bVar3)) {
      if (CARRY1(bVar5,bVar3)) {
        bVar6 = 0x80;
      }
      else {
        bVar6 = 0x7f;
      }
    }
    unaff_EDI[1] = bVar6 ^ 0x80;
    bVar5 = unaff_EDI[2] ^ 0x80;
    bVar6 = bVar5 + bVar3;
    if (SCARRY1(bVar5,bVar3)) {
      if (CARRY1(bVar5,bVar3)) {
        bVar6 = 0x80;
      }
      else {
        bVar6 = 0x7f;
      }
    }
    unaff_EDI[2] = bVar6 ^ 0x80;
    bVar5 = unaff_EDI[3] ^ 0x80;
    bVar6 = bVar5 + bVar3;
    if (SCARRY1(bVar5,bVar3)) {
      if (CARRY1(bVar5,bVar3)) {
        bVar6 = 0x80;
      }
      else {
        bVar6 = 0x7f;
      }
    }
    unaff_EDI[3] = bVar6 ^ 0x80;
    unaff_EDI = unaff_EDI + 4;
  }
  *(byte **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


