
/* ==== FUN_004efb15 @ 004efb15 ==== 
 * signature: undefined __fastcall FUN_004efb15(int param_1, undefined4 param_2)
 * body: 004efb15-004efb17
 */

void __fastcall FUN_004efb15(int param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  char *in_EAX;
  char *pcVar3;
  char cVar4;
  char unaff_BL;
  char unaff_BH;
  int unaff_ESI;
  int unaff_EDI;
  int iVar5;
  
  cVar4 = (char)param_2 - unaff_BH;
  iVar5 = CONCAT31((int3)((uint)param_2 >> 8),cVar4);
  pcVar3 = (char *)(iVar5 + unaff_EDI * 8);
  *pcVar3 = *pcVar3 + (char)((uint)param_2 >> 8);
  in_EAX[-6] = in_EAX[-6] + unaff_BL;
  in_EAX[-6] = in_EAX[-6] + (char)in_EAX;
  pcVar3 = (char *)(iVar5 + 0x4e + unaff_EDI * 8);
  *pcVar3 = *pcVar3 + (char)param_1;
  pcVar3 = (char *)(iVar5 + unaff_EDI * 8);
  *pcVar3 = *pcVar3 + unaff_BL;
  *in_EAX = *in_EAX + (char)in_EAX;
  pcRam05050505 = in_EAX + (int)pcRam05050505 + 0xf0f0f0f;
  pcVar3 = in_EAX + 0x69696766;
  cVar4 = (char)pcVar3 + -0x73 + cVar4;
  *(char *)(unaff_ESI + -7) = *(char *)(unaff_ESI + -7) + cVar4;
  cVar2 = cVar4 + (char)(param_1 + -1);
  pcVar3 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)pcVar3 >> 0x10),
                                            CONCAT11((char)((uint)pcVar3 >> 8) +
                                                     (char)((uint)(param_1 + -1) >> 8),cVar4)) >> 8)
                            ,cVar2);
  *pcVar3 = *pcVar3 + cVar2;
  pcRam05050505 = pcRam05050505 + (int)(pcVar3 + 0xf0f0f0f);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


