
/* ==== FUN_0041ac25 @ 0041ac25 ==== 
 * signature: undefined __fastcall FUN_0041ac25(int param_1)
 * body: 0041ac25-0041ac27
 */

void __fastcall FUN_0041ac25(int param_1)

{
  char *pcVar1;
  code *pcVar2;
  int in_EAX;
  int iVar3;
  char unaff_BH;
  char *unaff_ESI;
  int *unaff_EDI;
  char in_CF;
  
  iVar3 = CONCAT22((short)((uint)param_1 >> 0x10),
                   CONCAT11(((char)((uint)param_1 >> 8) -
                            *(char *)(param_1 + 0x41ab6600 + in_EAX * 2)) - in_CF,(char)param_1));
  *unaff_ESI = *unaff_ESI + unaff_BH;
  *unaff_EDI = in_EAX;
  pcVar1 = (char *)(iVar3 + 0x3e0041ac);
  *pcVar1 = *pcVar1 + (char)((uint)(iVar3 + 1) >> 8);
  unaff_EDI[1] = in_EAX;
  *unaff_ESI = *unaff_ESI + unaff_BH;
  unaff_EDI[2] = in_EAX;
  *unaff_ESI = *unaff_ESI + unaff_BH;
  unaff_EDI[3] = in_EAX;
  unaff_EDI[4] = in_EAX;
  unaff_EDI[5] = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + unaff_BH);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


