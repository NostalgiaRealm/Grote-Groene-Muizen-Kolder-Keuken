
/* ==== FUN_00503e59 @ 00503e59 ==== 
 * signature: float10 __fastcall FUN_00503e59(char param_1)
 * body: 00503e59-00503e63
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00503e59(char param_1)

{
  int unaff_EBP;
  float10 fVar1;
  unkbyte10 in_ST0;
  
  if (param_1 == '\0') {
    fVar1 = (float10)log2(in_ST0);
    return (float10)0.6931471805599453 * fVar1;
  }
  fVar1 = _DAT_0051c950;
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return fVar1;
}


