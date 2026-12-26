
/* ==== FUN_004efb51 @ 004efb51 ==== 
 * signature: undefined __fastcall FUN_004efb51(undefined4 param_1, char param_2)
 * body: 004efb51-004efb5f
 */

void __fastcall FUN_004efb51(undefined4 param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  int in_EAX;
  int iVar4;
  int unaff_ESI;
  char *pcVar5;
  
  iVar4 = CONCAT31((int3)((uint)(in_EAX + 0xf0f0f0f) >> 8),
                   (char)(in_EAX + 0xf0f0f0f) + (char)pcRam05050505) + (int)pcRam05050505 +
          0x7bbf3637;
  cVar2 = (char)iVar4 + param_2;
  *(char *)(unaff_ESI + -2) = *(char *)(unaff_ESI + -2) + cVar2;
  cVar3 = cVar2 + (char)param_1;
  pcVar5 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)iVar4 >> 0x10),
                                            CONCAT11((char)((uint)iVar4 >> 8) +
                                                     (char)((uint)param_1 >> 8),cVar2)) >> 8),cVar3)
  ;
  *pcVar5 = *pcVar5 + cVar3;
  pcRam05050505 = pcVar5 + (int)pcRam05050505 + 0xf0f0f0f;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


