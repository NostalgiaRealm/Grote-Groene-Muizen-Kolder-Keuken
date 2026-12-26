
/* ==== FUN_004106b1 @ 004106b1 ==== 
 * signature: undefined __fastcall FUN_004106b1(int param_1, char param_2)
 * body: 004106b1-004106b3
 */

void __fastcall FUN_004106b1(int param_1,char param_2)

{
  char *pcVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  undefined4 in_EAX;
  char *pcVar5;
  undefined3 uVar7;
  int iVar6;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  char *unaff_EDI;
  
  bVar3 = (byte)in_EAX & bRam055b0041;
  *(char *)(unaff_EBP + -0x25ffbefb) = *(char *)(unaff_EBP + -0x25ffbefb) + unaff_BH;
  pcVar5 = (char *)(CONCAT31((int3)((uint)in_EAX >> 8),bVar3) + 0x5df0041);
  *pcVar5 = *pcVar5 + (char)pcVar5;
  uVar7 = (undefined3)((uint)pcVar5 >> 8);
  cVar4 = (char)pcVar5 + '\x11';
  iVar6 = CONCAT31(uVar7,cVar4 + (&stack0x00000000)[CONCAT31(uVar7,cVar4)] + '\x03');
  pcVar1 = (char *)(unaff_ESI + iVar6);
  *pcVar1 = *pcVar1 + (char)((uint)pcVar5 >> 8);
  *unaff_EDI = *unaff_EDI + (char)((uint)(param_1 + 4) >> 8);
  *unaff_EDI = *unaff_EDI + unaff_BH;
  pcVar1 = (char *)(unaff_ESI + 0x41 + iVar6);
  *pcVar1 = *pcVar1 + param_2;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


