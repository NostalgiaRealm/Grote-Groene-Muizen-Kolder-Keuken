
/* ==== FUN_11a8_0dec @ 11a8:0dec ==== 
 * signature: undefined __stdcall16far FUN_11a8_0dec(void)
 * body: 11a8:0dec-11a8:0e3e
 */

void __stdcall16far FUN_11a8_0dec(int param_1,int param_2)

{
  int *piVar1;
  
  DAT_1610_2d6a = 0;
  piVar1 = (int *)*DAT_1610_29f0;
  if (*(int *)(*(int *)(param_1 * 0x18 + *piVar1 + 8) * 0x166 + *DAT_1610_0cc8 + 0xe) < param_2) {
    FUN_11a8_0c88(param_2,param_1);
  }
  return;
}


