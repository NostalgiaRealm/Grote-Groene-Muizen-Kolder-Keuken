
/* ==== FUN_00503e69 @ 00503e69 ==== 
 * signature: float10 __stdcall FUN_00503e69(void)
 * body: 00503e69-00503e9d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00503e69(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_00503f3d();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_0051d134;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_0051d134;
    }
  }
  return fVar2;
}


