
/* ==== FUN_0050be61 @ 0050be61 ==== 
 * signature: undefined FUN_0050be61(void)
 * body: 0050be61-0050bea0
 */

undefined4 __fastcall FUN_0050be61(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  ushort *unaff_EDI;
  
  do {
    bVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    uVar5 = (ushort)((short)(char)(bVar1 ^ 0x80) * (short)(char)((uint)unaff_EBX >> 8) * 2) &
            0xffffff80;
    cVar2 = -((char)uVar5 >> 7);
    uVar3 = CONCAT11((char)(uVar5 >> 8) + cVar2,cVar2);
    uVar4 = uVar3 + *unaff_EDI;
    if (SCARRY2(uVar3,*unaff_EDI)) {
      if (CARRY2(uVar3,*unaff_EDI)) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x7fff;
      }
    }
    *unaff_EDI = uVar4;
    unaff_EDI = unaff_EDI + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  *(ushort **)(unaff_EBP + 0x10) = unaff_EDI;
  return *(undefined4 *)(unaff_EBP + 0x10);
}


