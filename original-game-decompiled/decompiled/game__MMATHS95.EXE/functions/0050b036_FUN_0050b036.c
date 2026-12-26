
/* ==== FUN_0050b036 @ 0050b036 ==== 
 * signature: undefined FUN_0050b036(void)
 * body: 0050b036-0050b05e
 */

void __fastcall FUN_0050b036(int param_1)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  undefined4 unaff_EBX;
  byte *unaff_ESI;
  char *unaff_EDI;
  
  do {
    bVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    uVar2 = (short)(char)(bVar1 ^ 0x80) * (short)(char)((uint)unaff_EBX >> 8) * 2 & 0xff80;
    cVar3 = ((char)(uVar2 >> 8) - ((char)uVar2 >> 7)) + -0x80;
    *unaff_EDI = cVar3;
    unaff_EDI[1] = cVar3;
    unaff_EDI = unaff_EDI + 2;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


