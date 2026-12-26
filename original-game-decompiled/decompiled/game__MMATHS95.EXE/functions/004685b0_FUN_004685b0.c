
/* ==== FUN_004685b0 @ 004685b0 ==== 
 * signature: undefined __stdcall FUN_004685b0(void)
 * body: 004685b0-004686ae
 */

void FUN_004685b0(void)

{
  thunk_FUN_00465750();
  FUN_004681a0();
  if (DAT_005125f0 != (int *)0x0) {
    FUN_0042c450((uint *)(DAT_005125f0 + 5));
    FUN_0042cda0();
  }
  if (DAT_0051a76c != '\0') {
    FUN_004692c0();
  }
  if (DAT_005125f0 != (int *)0x0) {
    FUN_00450ac0(DAT_005125f0);
  }
  DAT_0051a76c = 0;
  FUN_004505a0(&DAT_00512ae6);
  FUN_0040eb00(DAT_005125a0);
  FUN_0040eb00(DAT_0051260c);
  FUN_0044c100(DAT_005125cc);
  if (DAT_00512ab0 != '\0') {
    FUN_004681f0(&DAT_005126b0,3);
    FUN_004681f0(&DAT_00512620,0xe);
    if (DAT_00512518 != (uint *)0x0) {
      FUN_0045d600(DAT_00512518);
    }
    if (DAT_00512550 != (uint *)0x0) {
      FUN_00414330(DAT_00512550);
    }
    FUN_00468f30();
    FUN_004680a0(0x512b90);
  }
  if (DAT_00512abc != '\0') {
    if (DAT_00512abb == '\0') {
      FUN_0044ff10(DAT_00512ac6);
    }
    else {
      FUN_0048ecc0(DAT_00512ac6);
    }
  }
  FUN_0042fe10(DAT_005125b4);
  FUN_004648b0();
  FUN_004657e0();
  return;
}


