
/* ==== FUN_12c8_03dc @ 12c8:03dc ==== 
 * signature: undefined __cdecl16far FUN_12c8_03dc(void)
 * body: 12c8:03dc-12c8:0409
 */

void __cdecl16far FUN_12c8_03dc(void)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_12c8_040a();
  if (iVar1 == 0) {
    DAT_1610_27c6 = 0;
    in_DX = 0;
  }
  else {
    DAT_1610_27c6 = FUN_12c8_04f6();
  }
  DAT_1610_27c8 = in_DX;
  if (in_DX != 0 || DAT_1610_27c6 != 0) {
    DAT_1610_2e0f = 1;
    return;
  }
  DAT_1610_2e0f = 0;
  return;
}


