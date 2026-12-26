
/* ==== FUN_0048548a @ 0048548a ==== 
 * signature: undefined __fastcall FUN_0048548a(char * param_1, int param_2)
 * body: 0048548a-0048548b
 */

void __fastcall FUN_0048548a(char *param_1,int param_2)

{
  code *pcVar1;
  int in_EAX;
  char *pcVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  piVar3 = (int *)(param_2 - *(int *)(in_EAX + 0x48));
  *(char *)(unaff_EDI + 0xd004850) = *(char *)(unaff_EDI + 0xd004850) + (char)param_1;
  *param_1 = *param_1 + (char)((uint)param_1 >> 8);
  param_1[-0xbffb7ae] = param_1[-0xbffb7ae] + (char)param_1;
  *(char *)(in_EAX + 0x51) = *(char *)(in_EAX + 0x51) + (char)in_EAX + -3;
  *(char *)(unaff_ESI + 0x54) = *(char *)(unaff_ESI + 0x54) + (char)((uint)unaff_EBX >> 8);
  pcVar2 = (char *)(in_EAX + -5);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *piVar3 = (int)(pcVar2 + *piVar3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


