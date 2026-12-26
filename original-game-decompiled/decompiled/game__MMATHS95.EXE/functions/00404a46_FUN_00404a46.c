
/* ==== FUN_00404a46 @ 00404a46 ==== 
 * signature: undefined __fastcall FUN_00404a46(int param_1, char param_2)
 * body: 00404a46-00404a47
 */

void __fastcall FUN_00404a46(int param_1,char param_2)

{
  code *pcVar1;
  int in_EAX;
  char cVar2;
  char *unaff_EBX;
  char *unaff_EDI;
  byte in_CF;
  
  *(int *)(param_1 + 0x40) = (*(int *)(param_1 + 0x40) - param_1) - (uint)in_CF;
  *unaff_EDI = *unaff_EDI + (char)((uint)in_EAX >> 8);
  cVar2 = (char)((uint)unaff_EBX >> 8);
  *unaff_EBX = *unaff_EBX + cVar2;
  *unaff_EDI = *unaff_EDI + cVar2;
  *(char *)(param_1 + 0x46) = *(char *)(param_1 + 0x46) + param_2;
  *(char *)(in_EAX + 0x6300404d) =
       *(char *)(in_EAX + 0x6300404d) + (char)((uint)(param_1 + -3) >> 8);
  *(char *)(in_EAX + 0x7500404e) =
       *(char *)(in_EAX + 0x7500404e) + (char)((uint)(param_1 + -4) >> 8);
  *(char *)(in_EAX + -0x64ffbfb1) =
       *(char *)(in_EAX + -0x64ffbfb1) + (char)((uint)(param_1 + -5) >> 8);
  unaff_EBX[-0x33ffbfb7] = unaff_EBX[-0x33ffbfb7] + (char)unaff_EBX;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


