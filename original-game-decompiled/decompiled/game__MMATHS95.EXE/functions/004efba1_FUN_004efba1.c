
/* ==== FUN_004efba1 @ 004efba1 ==== 
 * signature: undefined __fastcall FUN_004efba1(undefined4 param_1)
 * body: 004efba1-004efba3
 */

void __fastcall FUN_004efba1(undefined4 param_1)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  undefined4 in_EAX;
  int unaff_ESI;
  char *pcVar4;
  
  cVar2 = (char)in_EAX;
  *(char *)(unaff_ESI + -2) = *(char *)(unaff_ESI + -2) + cVar2;
  cVar3 = cVar2 + (char)param_1;
  pcVar4 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                            CONCAT11((char)((uint)in_EAX >> 8) +
                                                     (char)((uint)param_1 >> 8),cVar2)) >> 8),cVar3)
  ;
  *pcVar4 = *pcVar4 + cVar3;
  pcRam05050505 = pcVar4 + (int)pcRam05050505 + 0xf0f0f0f;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


