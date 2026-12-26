
/* ==== FUN_12a8_06f4 @ 12a8:06f4 ==== 
 * signature: undefined __cdecl16far FUN_12a8_06f4(void)
 * body: 12a8:06f4-12a8:079b
 */

void __cdecl16far FUN_12a8_06f4(void)

{
  int *piVar1;
  long *plVar2;
  undefined2 uVar3;
  uint *unaff_CS;
  undefined4 local_8;
  
  if (DAT_1610_068c != 0) {
    unaff_CS = (uint *)0x1130;
    FUN_1130_0c7c(DAT_1610_068c);
    DAT_1610_068c = 0;
  }
  piVar1 = (int *)((char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x27);
  plVar2 = (long *)((char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x37);
  do {
    uVar3 = DAT_1610_1e96;
    if (*plVar2 != 0) {
      GLOBALUNLOCK(unaff_CS,*piVar1);
      uVar3 = DAT_1610_1e96;
      *plVar2 = 0;
      unaff_CS = (uint *)&UINT_1610_1740;
    }
    local_8 = (int *)CONCAT22(uVar3,piVar1);
    if (*piVar1 != 0) {
      unaff_CS = (uint *)0x10c0;
      FUN_10c0_079a();
      *local_8 = 0;
    }
    piVar1 = piVar1 + 1;
    plVar2 = plVar2 + 1;
  } while (plVar2 < (char *)s__SING_error_1610_25a9 + 7);
  DAT_1610_0690 = 0;
  DAT_1610_0694 = 0;
  if (DAT_1610_069c != 0) {
    GLOBALUNLOCK(unaff_CS,DAT_1610_069c);
    FUN_10c0_079a(DAT_1610_069c);
    DAT_1610_069c = 0;
    DAT_1610_0698 = 0;
    DAT_1610_069e = 0;
  }
  return;
}


