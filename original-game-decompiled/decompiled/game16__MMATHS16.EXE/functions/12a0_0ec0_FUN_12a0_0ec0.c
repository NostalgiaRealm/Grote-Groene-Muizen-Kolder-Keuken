
/* ==== FUN_12a0_0ec0 @ 12a0:0ec0 ==== 
 * signature: undefined __cdecl16far FUN_12a0_0ec0(void)
 * body: 12a0:0ec0-12a0:0ef7
 */

void __cdecl16far FUN_12a0_0ec0(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_1610_00ca) {
    do {
      FUN_12a0_0e6a();
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_1610_00ca);
  }
  DAT_1610_00ca = 0;
  FUN_1130_0c7c(DAT_1610_00cc);
  DAT_1610_00cc = 0;
  return;
}


