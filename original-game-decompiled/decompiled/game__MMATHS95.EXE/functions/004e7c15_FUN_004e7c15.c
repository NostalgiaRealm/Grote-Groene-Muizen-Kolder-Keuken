
/* ==== FUN_004e7c15 @ 004e7c15 ==== 
 * signature: undefined __fastcall FUN_004e7c15(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 004e7c15-004e7c17
 */

void __fastcall FUN_004e7c15(undefined4 param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  char *in_EAX;
  char unaff_BL;
  int unaff_EDI;
  char *unaff_retaddr;
  
  if ((POPCOUNT((char)((uint)param_1 >> 8) + unaff_BL) & 1U) == 0) {
    *in_EAX = *in_EAX + (char)in_EAX;
    if (((int)unaff_retaddr <= (int)in_EAX) && (in_EAX = unaff_retaddr, (int)unaff_retaddr < 0)) {
      in_EAX = (char *)0x0;
    }
    FUN_004ee2b0(param_3,in_EAX);
    return;
  }
  *(char *)(param_2 + 0x7b) = *(char *)(param_2 + 0x7b) + (char)param_1;
  *(char *)(unaff_EDI + -0x33ffb185) =
       *(char *)(unaff_EDI + -0x33ffb185) + (char)((uint)param_2 >> 8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


