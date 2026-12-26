
/* ==== FUN_1178_1546 @ 1178:1546 ==== 
 * signature: undefined __stdcall16far FUN_1178_1546(void)
 * body: 1178:1546-1178:157b
 */

undefined4 __stdcall16far FUN_1178_1546(byte param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((param_1 & 2) == 0) {
    uVar1 = FUN_1138_03fa(param_2);
  }
  else {
    uVar1 = FUN_1080_0870(param_2);
  }
  DAT_1610_143e = FUN_1088_0204();
  return uVar1;
}


