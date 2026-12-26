
/* ==== FUN_1068_0840 @ 1068:0840 ==== 
 * signature: undefined __stdcall16far FUN_1068_0840(void)
 * body: 1068:0840-1068:085c;1068:085e-1068:087e
 */

undefined4 __stdcall16far FUN_1068_0840(byte param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((param_1 & 2) == 0) {
    uVar1 = FUN_1078_14be(param_2);
  }
  else {
    uVar1 = FUN_1120_0c62(param_2);
  }
  DAT_1610_143e = FUN_1088_0204();
  return uVar1;
}


