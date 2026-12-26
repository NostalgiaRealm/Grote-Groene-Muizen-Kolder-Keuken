
/* ==== FUN_13a0_0a78 @ 13a0:0a78 ==== 
 * signature: undefined __stdcall16far FUN_13a0_0a78(void)
 * body: 13a0:0a78-13a0:0ac6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_13a0_0a78(undefined4 param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  long local_6;
  
  DAT_1610_2d6a = FUN_1418_22ec(&local_6,unaff_SS,param_1);
  if ((local_6 != 0) && (DAT_1610_2d6a == 0)) {
    DAT_1610_2d6a = FUN_1498_0d42(0,0x50000,_DAT_1610_0ca8,0x10001,local_6,param_2);
    FUN_1418_256c();
  }
  return;
}


