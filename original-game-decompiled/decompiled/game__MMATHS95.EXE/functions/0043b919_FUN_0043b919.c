
/* ==== FUN_0043b919 @ 0043b919 ==== 
 * signature: undefined __fastcall FUN_0043b919(undefined4 param_1, char param_2)
 * body: 0043b919-0043b91b
 */

void __fastcall FUN_0043b919(undefined4 param_1,char param_2)

{
  code *pcVar1;
  char cVar2;
  int in_EAX;
  char *pcVar3;
  undefined4 unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  pcVar3 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(0x43,(char)param_1));
  cVar2 = (char)((uint)in_EAX >> 8);
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(unaff_ESI * 5 + 0x43);
  *pcVar3 = *pcVar3 + param_2;
  *(char *)(unaff_EDI + 0x300043ba) =
       *(char *)(unaff_EDI + 0x300043ba) + (char)((uint)unaff_EBX >> 8);
  *(char *)(in_EAX + -0x7ffbc49) = *(char *)(in_EAX + -0x7ffbc49) + cVar2;
  *(char *)(in_EAX + -0x48) = *(char *)(in_EAX + -0x48) + param_2 + 'C';
  pcVar3 = (char *)(CONCAT31((int3)(CONCAT22((short)((uint)unaff_EBX >> 0x10),0x4300) >> 8),0x43) +
                   -0x3fffbc47);
  *pcVar3 = *pcVar3 + 'D';
  cRamb3990043 = cRamb3990043 + 'C';
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


