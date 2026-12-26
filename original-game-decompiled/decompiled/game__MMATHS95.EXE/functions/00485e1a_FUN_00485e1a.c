
/* ==== FUN_00485e1a @ 00485e1a ==== 
 * signature: undefined __fastcall FUN_00485e1a(int param_1)
 * body: 00485e1a-00485e1b
 */

void __fastcall FUN_00485e1a(int param_1)

{
  char *pcVar1;
  code *pcVar2;
  char in_AL;
  int unaff_EBX;
  
  *(char *)(param_1 + 0x5c) = *(char *)(param_1 + 0x5c) + in_AL + -1;
  pcVar1 = (char *)(unaff_EBX * 2 + 0x5d2b0048);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


