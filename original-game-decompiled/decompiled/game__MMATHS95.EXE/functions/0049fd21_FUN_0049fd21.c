
/* ==== FUN_0049fd21 @ 0049fd21 ==== 
 * signature: undefined __fastcall FUN_0049fd21(int param_1, int param_2)
 * body: 0049fd21-0049fd23
 */

void __fastcall FUN_0049fd21(int param_1,int param_2)

{
  code *pcVar1;
  char in_AH;
  int unaff_EBX;
  int unaff_EDI;
  
  (&stack0x0000004d)[unaff_EDI * 8] = (&stack0x0000004d)[unaff_EDI * 8] + in_AH;
  *(char *)(unaff_EBX + -4) = *(char *)(unaff_EBX + -4) + (char)((uint)(param_1 + -1) >> 8);
  *(char *)(param_2 + -4) = *(char *)(param_2 + -4) + (char)((uint)param_2 >> 8);
  *(char *)(param_1 + -7) = *(char *)(param_1 + -7) + (char)((uint)unaff_EBX >> 8);
  *(char *)(param_1 + -0x33ffb608) = *(char *)(param_1 + -0x33ffb608) + (char)param_1 + -4;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


