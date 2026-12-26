
/* ==== FUN_004efb31 @ 004efb31 ==== 
 * signature: undefined __fastcall FUN_004efb31(int param_1, char param_2)
 * body: 004efb31-004efb3f
 */

void __fastcall FUN_004efb31(int param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  int in_EAX;
  int iVar4;
  int unaff_ESI;
  char *pcVar5;
  
  pcRam05050505 = (char *)((int)pcRam05050505 + in_EAX + 0xf0f0f0f);
  iVar4 = in_EAX + 0x69696766;
  cVar2 = (char)iVar4 + -0x73 + param_2;
  *(char *)(unaff_ESI + -2) = *(char *)(unaff_ESI + -2) + cVar2;
  cVar3 = cVar2 + (char)(param_1 + -1);
  pcVar5 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)iVar4 >> 0x10),
                                            CONCAT11((char)((uint)iVar4 >> 8) +
                                                     (char)((uint)(param_1 + -1) >> 8),cVar2)) >> 8)
                            ,cVar3);
  *pcVar5 = *pcVar5 + cVar3;
  pcRam05050505 = pcVar5 + (int)pcRam05050505 + 0xf0f0f0f;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


