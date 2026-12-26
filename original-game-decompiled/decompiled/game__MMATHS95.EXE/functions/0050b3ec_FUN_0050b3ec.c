
/* ==== FUN_0050b3ec @ 0050b3ec ==== 
 * signature: undefined FUN_0050b3ec(void)
 * body: 0050b3ec-0050b4fc
 */

void __fastcall FUN_0050b3ec(int param_1)

{
  uint *puVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  short sVar5;
  char cVar6;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  short *unaff_EDI;
  
  uVar4 = param_1 >> 1;
  cVar6 = (char)((uint)unaff_EBX >> 8);
  *(short *)(unaff_EBP + -4) = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar6;
  *(short *)(unaff_EBP + -8) = (short)(char)(unaff_ESI[1] ^ 0x80) * (short)cVar6;
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (uVar4 = uVar4 - 1, uVar4 != 0)) {
    do {
      sVar5 = (short)(char)(unaff_ESI[2] ^ 0x80) * (short)cVar6;
      sVar2 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar5;
      sVar5 = (short)(sVar5 - sVar2) >> 1;
      sVar2 = sVar2 * 2;
      *unaff_EDI = sVar2;
      sVar2 = sVar2 + sVar5;
      unaff_EDI[2] = sVar2;
      sVar2 = sVar2 + sVar5;
      unaff_EDI[4] = sVar2;
      unaff_EDI[6] = sVar2 + sVar5;
      sVar5 = (short)(char)(unaff_ESI[3] ^ 0x80) * (short)cVar6;
      sVar2 = *(short *)(unaff_EBP + -8);
      *(short *)(unaff_EBP + -8) = sVar5;
      sVar5 = (short)(sVar5 - sVar2) >> 1;
      sVar2 = sVar2 * 2;
      unaff_EDI[1] = sVar2;
      sVar2 = sVar2 + sVar5;
      unaff_EDI[3] = sVar2;
      sVar2 = sVar2 + sVar5;
      unaff_EDI[5] = sVar2;
      unaff_EDI[7] = sVar2 + sVar5;
      unaff_EDI = unaff_EDI + 8;
      uVar3 = (short)uVar4 - 1;
      uVar4 = (uint)uVar3;
      unaff_ESI = unaff_ESI + 2;
    } while (uVar3 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    sVar5 = *(short *)(unaff_EBP + -4) << 1;
    sVar2 = *(short *)(unaff_EBP + -8) << 1;
    *unaff_EDI = sVar5;
    unaff_EDI[1] = sVar2;
    unaff_EDI[2] = sVar5;
    unaff_EDI[3] = sVar2;
    unaff_EDI[4] = sVar5;
    unaff_EDI[5] = sVar2;
    unaff_EDI[6] = sVar5;
    unaff_EDI[7] = sVar2;
  }
  return;
}


