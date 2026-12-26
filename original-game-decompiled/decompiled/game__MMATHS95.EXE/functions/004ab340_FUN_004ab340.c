
/* ==== FUN_004ab340 @ 004ab340 ==== 
 * signature: undefined __stdcall FUN_004ab340(void)
 * body: 004ab340-004ab37a
 */

void FUN_004ab340(void)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  
  for (iVar2 = FUN_00404b50(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x90)) {
    bVar1 = FUN_00442130(iVar2);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      DAT_00512570._0_2_ = 6;
      DAT_00512d18 = iVar2;
      FUN_004069b0();
    }
  }
  return;
}


