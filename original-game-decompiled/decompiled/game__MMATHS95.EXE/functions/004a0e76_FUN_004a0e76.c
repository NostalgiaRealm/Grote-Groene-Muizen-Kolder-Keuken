
/* ==== FUN_004a0e76 @ 004a0e76 ==== 
 * signature: undefined __fastcall FUN_004a0e76(int param_1, char param_2)
 * body: 004a0e76-004a0e77
 */

void __fastcall FUN_004a0e76(int param_1,char param_2)

{
  code *pcVar1;
  int unaff_ESI;
  
  if (param_1 != 0) {
    *(char *)(unaff_ESI + param_1) = *(char *)(unaff_ESI + param_1) + param_2 + -1;
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


