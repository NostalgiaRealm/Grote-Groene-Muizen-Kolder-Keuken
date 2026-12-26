
/* ==== FUN_11e0_03f6 @ 11e0:03f6 ==== 
 * signature: undefined __stdcall16far FUN_11e0_03f6(void)
 * body: 11e0:03f6-11e0:043c
 */

void __stdcall16far FUN_11e0_03f6(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_11d8_1516();
  FUN_11e0_0672(param_2,param_1 | param_2 >> 0xf,uVar1);
  FUN_11e0_0288(DAT_1610_2b24,DAT_1610_2b28,uVar1);
  FUN_11d8_15ba(uVar1);
  return;
}


