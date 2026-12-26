
/* ==== FUN_004e9739 @ 004e9739 ==== 
 * signature: undefined __fastcall FUN_004e9739(char * param_1)
 * body: 004e9739-004e973b
 */

void __fastcall FUN_004e9739(char *param_1)

{
  code *pcVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  bool in_CF;
  bool in_ZF;
  
  *(bool *)unaff_ESI = !in_CF && !in_ZF;
  *param_1 = *param_1 + (char)((uint)unaff_EDI >> 8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


