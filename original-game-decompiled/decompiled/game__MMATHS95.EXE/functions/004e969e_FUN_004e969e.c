
/* ==== FUN_004e969e @ 004e969e ==== 
 * signature: undefined __fastcall FUN_004e969e(undefined4 param_1, int param_2)
 * body: 004e969e-004e969f
 */

void __fastcall FUN_004e969e(undefined4 param_1,int param_2)

{
  char *pcVar1;
  code *pcVar2;
  int in_EAX;
  char unaff_BH;
  char *unaff_ESI;
  byte in_CF;
  
  *(uint *)(unaff_ESI + -0x6975ffb2) = *(int *)(unaff_ESI + -0x6975ffb2) + 0x4e + (uint)in_CF;
  *(char *)(in_EAX + -0x68ffb16a) = *(char *)(in_EAX + -0x68ffb16a) + (char)param_2;
  pcVar1 = (char *)(in_EAX + 0x4d + param_2 * 4);
  *pcVar1 = *pcVar1 + unaff_BH;
  *unaff_ESI = *unaff_ESI + (char)unaff_ESI;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


