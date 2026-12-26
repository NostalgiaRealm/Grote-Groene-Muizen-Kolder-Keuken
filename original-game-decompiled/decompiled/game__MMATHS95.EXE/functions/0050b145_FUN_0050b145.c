
/* ==== FUN_0050b145 @ 0050b145 ==== 
 * signature: undefined FUN_0050b145(void)
 * body: 0050b145-0050b21a
 */

void __fastcall FUN_0050b145(uint param_1)

{
  uint *puVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  char cVar5;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  short *unaff_EDI;
  
  cVar5 = (char)((uint)unaff_EBX >> 8);
  *(short *)(unaff_EBP + -4) = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar5;
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if ((*puVar1 == 0) || (param_1 = param_1 - 1, param_1 != 0)) {
    do {
      unaff_ESI = unaff_ESI + 1;
      sVar2 = (short)(char)(*unaff_ESI ^ 0x80) * (short)cVar5;
      sVar4 = *(short *)(unaff_EBP + -4);
      *(short *)(unaff_EBP + -4) = sVar2;
      sVar2 = (short)(sVar2 - sVar4) >> 1;
      sVar4 = sVar4 * 2;
      *unaff_EDI = sVar4;
      unaff_EDI[1] = sVar4;
      sVar4 = sVar4 + sVar2;
      unaff_EDI[2] = sVar4;
      unaff_EDI[3] = sVar4;
      sVar4 = sVar4 + sVar2;
      unaff_EDI[4] = sVar4;
      unaff_EDI[5] = sVar4;
      unaff_EDI[6] = sVar4 + sVar2;
      unaff_EDI[7] = sVar4 + sVar2;
      unaff_EDI = unaff_EDI + 8;
      uVar3 = (short)param_1 - 1;
      param_1 = (uint)uVar3;
    } while (uVar3 != 0);
  }
  puVar1 = (uint *)(unaff_EBP + 0x20);
  *puVar1 = *puVar1 & 0xffff;
  if (*puVar1 != 0) {
    sVar4 = *(short *)(unaff_EBP + -4) << 1;
    *unaff_EDI = sVar4;
    unaff_EDI[1] = sVar4;
    unaff_EDI[2] = sVar4;
    unaff_EDI[3] = sVar4;
    unaff_EDI[4] = sVar4;
    unaff_EDI[5] = sVar4;
    unaff_EDI[6] = sVar4;
    unaff_EDI[7] = sVar4;
  }
  return;
}


