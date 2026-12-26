
/* ==== FUN_0040fe62 @ 0040fe62 ==== 
 * signature: uint __fastcall FUN_0040fe62(int param_1, int param_2)
 * body: 0040fe62-0040fe63
 */

uint __fastcall FUN_0040fe62(int param_1,int param_2)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  int in_EAX;
  char cVar4;
  int unaff_EBP;
  int unaff_EDI;
  
  *(char *)(param_2 + -2) = *(char *)(param_2 + -2) + (char)param_1;
  cVar4 = (char)param_2;
  *(char *)(unaff_EDI + -4) = *(char *)(unaff_EDI + -4) + cVar4;
  *(char *)(unaff_EDI + -4) = *(char *)(unaff_EDI + -4) + cVar4;
  *(char *)(unaff_EDI + -4) = *(char *)(unaff_EDI + -4) + cVar4;
  pcVar2 = (char *)(unaff_EBP + -0x253ffc0 + unaff_EDI * 8);
  *pcVar2 = *pcVar2 + (char)in_EAX + '\x05';
  bVar3 = (char)((uint)param_2 >> 8) * '\x02';
  pbVar1 = (byte *)(CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(bVar3,cVar4)) + -0x75 + param_1
                   );
  *pbVar1 = *pbVar1 | bVar3;
  DAT_005186e8 = DAT_005186e8 + param_1;
  return in_EAX + 6U & 0xffffff00;
}


