
/* ==== FUN_0049a556 @ 0049a556 ==== 
 * signature: undefined __fastcall FUN_0049a556(char param_1, char param_2)
 * body: 0049a556-0049a557
 */

void __fastcall FUN_0049a556(char param_1,char param_2)

{
  code *pcVar1;
  char *in_EAX;
  char *unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *(int *)(unaff_EBP + -0x5acdffb7) = *(int *)(unaff_EBP + -0x5acdffb7) - (int)&stack0x00000000;
  *unaff_EBX = *unaff_EBX + (char)((uint)unaff_EBX >> 8);
  *unaff_EDI = *unaff_ESI;
  *(char *)(unaff_EBP + 0x49) = *(char *)(unaff_EBP + 0x49) + (char)in_EAX;
  *(char *)(unaff_EBP + -0x5b) = *(char *)(unaff_EBP + -0x5b) + param_1 + -2;
  unaff_EBX[-0x5b] = unaff_EBX[-0x5b] + param_2;
  *in_EAX = *in_EAX + (char)in_EAX;
  pcRam05050505 = in_EAX + (int)pcRam05050505;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


