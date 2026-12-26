
/* ==== FUN_004d1a50 @ 004d1a50 ==== 
 * signature: undefined __stdcall FUN_004d1a50(int param_1)
 * body: 004d1a50-004d1a76
 */

void FUN_004d1a50(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_004d1a10(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    DAT_00512570._0_2_ = 6;
    DAT_00512d18 = param_1;
    FUN_004069b0();
  }
  return;
}


