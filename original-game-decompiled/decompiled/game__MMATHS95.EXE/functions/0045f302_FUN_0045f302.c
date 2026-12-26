
/* ==== FUN_0045f302 @ 0045f302 ==== 
 * signature: undefined __fastcall FUN_0045f302(int param_1)
 * body: 0045f302-0045f303
 */

void __fastcall FUN_0045f302(int param_1)

{
  code *pcVar1;
  int in_EAX;
  char cVar2;
  
  *(char *)(param_1 + -0x64ffba0e) = *(char *)(param_1 + -0x64ffba0e) + (char)in_EAX;
  cVar2 = (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + 0x3a0045f2) = *(char *)(in_EAX + 0x3a0045f2) + cVar2;
  *(char *)(param_1 + -0x64ffba0e) = *(char *)(param_1 + -0x64ffba0e) + (char)in_EAX;
  *(char *)(in_EAX + 0x6a0045f2) = *(char *)(in_EAX + 0x6a0045f2) + cVar2;
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


