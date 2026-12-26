
/* ==== FUN_004e32e2 @ 004e32e2 ==== 
 * signature: undefined __fastcall FUN_004e32e2(undefined4 param_1, undefined4 param_2)
 * body: 004e32e2-004e32e3
 */

void __fastcall FUN_004e32e2(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  char in_AH;
  char *unaff_EDI;
  
  *unaff_EDI = *unaff_EDI + in_AH;
  unaff_EDI[0x2f] = unaff_EDI[0x2f] + (char)((uint)param_1 >> 8);
  unaff_EDI[-0x2bffb1d1] = unaff_EDI[-0x2bffb1d1] + (char)((uint)param_2 >> 8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


