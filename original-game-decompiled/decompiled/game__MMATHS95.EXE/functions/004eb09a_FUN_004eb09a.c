
/* ==== FUN_004eb09a @ 004eb09a ==== 
 * signature: undefined __fastcall FUN_004eb09a(undefined4 param_1, int param_2)
 * body: 004eb09a-004eb09b
 */

void __fastcall FUN_004eb09a(undefined4 param_1,int param_2)

{
  code *pcVar1;
  char in_AL;
  bool in_PF;
  
  if (!in_PF) {
    *(char *)(param_2 + -0x75ffb150) = *(char *)(param_2 + -0x75ffb150) + in_AL;
    *(char *)(param_2 + -0x33ffb150) = *(char *)(param_2 + -0x33ffb150) + (char)param_2;
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


