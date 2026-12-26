
/* ==== FUN_0050b060 @ 0050b060 ==== 
 * signature: undefined FUN_0050b060(void)
 * body: 0050b060-0050b089
 */

void __fastcall FUN_0050b060(int param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 unaff_EBX;
  byte *unaff_ESI;
  undefined2 *unaff_EDI;
  
  do {
    bVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    uVar3 = (short)(char)(bVar1 ^ 0x80) * (short)(char)((uint)unaff_EBX >> 8) * 2 & 0xff80;
    cVar2 = -((char)uVar3 >> 7);
    uVar4 = CONCAT11((char)(uVar3 >> 8) + cVar2,cVar2);
    *unaff_EDI = uVar4;
    unaff_EDI[1] = uVar4;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


