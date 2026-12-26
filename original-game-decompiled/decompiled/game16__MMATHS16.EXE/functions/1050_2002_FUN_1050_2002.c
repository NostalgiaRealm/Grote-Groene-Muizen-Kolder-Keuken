
/* ==== FUN_1050_2002 @ 1050:2002 ==== 
 * signature: undefined __cdecl16far FUN_1050_2002(void)
 * body: 1050:2002-1050:2037
 */

void __cdecl16far FUN_1050_2002(void)

{
  long *plVar1;
  char *pcVar2;
  uint *unaff_CS;
  uint *puVar3;
  
  pcVar2 = (char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x27;
  plVar1 = (long *)((char *)s_M6100__MATH___floating_point_err_1610_2559 + 0x37);
  do {
    puVar3 = unaff_CS;
    if (*plVar1 != 0) {
      puVar3 = (uint *)&UINT_1610_1740;
      GLOBALUNLOCK(unaff_CS,*(undefined2 *)pcVar2);
      *plVar1 = 0;
    }
    pcVar2 = pcVar2 + 2;
    plVar1 = plVar1 + 1;
    unaff_CS = puVar3;
  } while (plVar1 < (char *)s__SING_error_1610_25a9 + 7);
  return;
}


