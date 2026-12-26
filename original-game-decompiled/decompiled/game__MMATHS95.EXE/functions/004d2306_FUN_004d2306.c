
/* ==== FUN_004d2306 @ 004d2306 ==== 
 * signature: undefined __fastcall FUN_004d2306(undefined4 param_1, int param_2)
 * body: 004d2306-004d2307
 */

void __fastcall FUN_004d2306(undefined4 param_1,int param_2)

{
  char unaff_BH;
  int unaff_ESI;
  
  *(char *)(param_2 + 0x22b8004d) = *(char *)(param_2 + 0x22b8004d) + (char)((uint)param_2 >> 8);
  *(char *)(unaff_ESI + -0x3bffb2de) = *(char *)(unaff_ESI + -0x3bffb2de) + unaff_BH;
  return;
}


