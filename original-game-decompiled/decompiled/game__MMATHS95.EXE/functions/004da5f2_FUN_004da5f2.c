
/* ==== FUN_004da5f2 @ 004da5f2 ==== 
 * signature: undefined __fastcall FUN_004da5f2(int param_1)
 * body: 004da5f2-004da5f3
 */

void __fastcall FUN_004da5f2(int param_1)

{
  code *pcVar1;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *(BADSPACEBASE **)(unaff_EBP + -0x5a76ffb3) = register0x00000010;
  *(char *)(param_1 + -0x76ffb25b) = *(char *)(param_1 + -0x76ffb25b) + (char)param_1;
  *unaff_EDI = *unaff_ESI;
  *(char *)((int)unaff_ESI + 0x4da9) = *(char *)((int)unaff_ESI + 0x4da9) + (char)param_1;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


