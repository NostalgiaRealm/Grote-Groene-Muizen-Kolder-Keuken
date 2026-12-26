
/* ==== FUN_00443f86 @ 00443f86 ==== 
 * signature: undefined __fastcall FUN_00443f86(undefined4 param_1, int * param_2)
 * body: 00443f86-00443f87
 */

void __fastcall FUN_00443f86(undefined4 param_1,int *param_2)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  char cVar7;
  char *in_EAX;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  byte in_AF;
  uint uVar5;
  char *pcVar6;
  
  *in_EAX = *in_EAX + (char)param_2;
  bVar1 = 9 < ((byte)in_EAX & 0xf) | in_AF;
  uVar5 = CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX + bVar1 * -6) & 0xffffff0f;
  bVar3 = (byte)uVar5;
  cVar7 = (char)((uint)in_EAX >> 8) - bVar1;
  pcVar6 = (char *)CONCAT22((short)(uVar5 >> 0x10),CONCAT11(cVar7,bVar3));
  *pcVar6 = *pcVar6 + (char)((uint)param_1 >> 8);
  bVar1 = 9 < bVar3 | bVar1;
  uVar5 = CONCAT31((int3)((uint)pcVar6 >> 8),bVar3 + bVar1 * -6) & 0xffffff0f;
  cVar4 = (char)uVar5;
  cVar7 = cVar7 - bVar1;
  *(char *)(unaff_EBX + 0x3f) = *(char *)(unaff_EBX + 0x3f) + cVar4;
  *(char *)(unaff_ESI + 0x3f) = *(char *)(unaff_ESI + 0x3f) + (char)param_2;
  *(char *)((int)param_2 + 0x3f) = *(char *)((int)param_2 + 0x3f) + cVar7;
  *(char *)(unaff_EDI + 0x443e) = *(char *)(unaff_EDI + 0x443e) + (char)param_1;
  *param_2 = *param_2 + CONCAT22((short)(uVar5 >> 0x10),CONCAT11(cVar7,cVar4));
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


