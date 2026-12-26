
/* ==== FUN_00470856 @ 00470856 ==== 
 * signature: undefined __fastcall FUN_00470856(undefined4 param_1)
 * body: 00470856-00470857
 */

void __fastcall FUN_00470856(undefined4 param_1)

{
  code *pcVar1;
  byte bVar2;
  char *in_EAX;
  int *unaff_EBX;
  char *unaff_ESI;
  int unaff_EDI;
  byte *pbVar3;
  char in_CF;
  
  *in_EAX = *in_EAX + (char)param_1 + in_CF;
  pbVar3 = (byte *)(unaff_EDI + 1);
  *unaff_ESI = *unaff_ESI + (char)((uint)param_1 >> 8);
  bVar2 = (byte)in_EAX;
  *pbVar3 = *pbVar3 | bVar2;
  *pbVar3 = *pbVar3 | bVar2;
  *in_EAX = *in_EAX + bVar2;
  *unaff_EBX = (int)(in_EAX + *unaff_EBX + *unaff_EBX + *unaff_EBX);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


