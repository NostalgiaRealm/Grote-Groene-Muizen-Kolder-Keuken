
/* ==== FUN_0040bc65 @ 0040bc65 ==== 
 * signature: undefined __fastcall FUN_0040bc65(undefined4 param_1, char param_2)
 * body: 0040bc65-0040bc67
 */

/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_0040bc65(undefined4 param_1,char param_2)

{
  int *piVar1;
  code *pcVar2;
  int in_EAX;
  char *pcVar3;
  int unaff_EBX;
  int *unaff_EDI;
  byte in_CF;
  
  piVar1 = (int *)(in_EAX * 3 + 0x40bc2700);
  *piVar1 = (int)unaff_EDI + (uint)in_CF + *piVar1;
  cRam530040bc = cRam530040bc + (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_EBX + -0x44) = *(char *)(unaff_EBX + -0x44) + param_2;
  *(char *)(unaff_EBX + -0x44) = *(char *)(unaff_EBX + -0x44) + param_2;
  *(char *)(unaff_EBX + -0x44) = *(char *)(unaff_EBX + -0x44) + (char)unaff_EBX;
  pcVar3 = (char *)(in_EAX + 4);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *unaff_EDI = (int)(pcVar3 + *unaff_EDI);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


