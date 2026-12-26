
/* ==== FUN_0043a1c2 @ 0043a1c2 ==== 
 * signature: undefined __fastcall FUN_0043a1c2(char * param_1)
 * body: 0043a1c2-0043a1c3
 */

void __fastcall FUN_0043a1c2(char *param_1)

{
  code *pcVar1;
  undefined4 in_EAX;
  char *pcVar2;
  int unaff_EBX;
  char in_CF;
  
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + -0x5f + in_CF);
  *param_1 = *param_1 + (char)((uint)in_EAX >> 8);
  *pcVar2 = *pcVar2 + (char)((uint)(unaff_EBX + 2) >> 8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


