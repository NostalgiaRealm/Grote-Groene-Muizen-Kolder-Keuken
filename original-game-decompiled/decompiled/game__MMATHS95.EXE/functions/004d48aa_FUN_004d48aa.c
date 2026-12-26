
/* ==== FUN_004d48aa @ 004d48aa ==== 
 * signature: undefined __fastcall FUN_004d48aa(char param_1, char param_2)
 * body: 004d48aa-004d48ab
 */

void __fastcall FUN_004d48aa(char param_1,char param_2)

{
  char *pcVar1;
  code *pcVar2;
  short sVar3;
  undefined4 in_EAX;
  char *pcVar5;
  char *unaff_EBX;
  char *unaff_ESI;
  int iVar4;
  
  sVar3 = (short)in_EAX + -1;
  iVar4 = CONCAT22((short)((uint)in_EAX >> 0x10),sVar3);
  unaff_ESI[0x48] = unaff_ESI[0x48] + (char)((ushort)sVar3 >> 8);
  *unaff_ESI = *unaff_ESI + param_2;
  pcVar5 = (char *)(iVar4 + -1);
  pcVar1 = (char *)(iVar4 + 0x47);
  *pcVar1 = *pcVar1 + param_1;
  *pcVar5 = *pcVar5 + (char)pcVar5;
  *unaff_EBX = *unaff_EBX + (char)pcVar5;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


