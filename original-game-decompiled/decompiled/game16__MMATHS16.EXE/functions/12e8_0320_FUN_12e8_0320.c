
/* ==== FUN_12e8_0320 @ 12e8:0320 ==== 
 * signature: undefined __stdcall16far FUN_12e8_0320(void)
 * body: 12e8:0320-12e8:0356;12e8:0358-12e8:0366;12e8:0368-12e8:0371
 */

undefined4 __stdcall16far FUN_12e8_0320(uint param_1,int param_2)

{
  undefined2 uVar1;
  
  if (param_2 == 0x4449) {
    if (param_1 == 0x544c) {
      uVar1 = 0xe589;
LAB_12e8_035b:
      return CONCAT22(0xc56d,uVar1);
    }
  }
  else if (param_2 == 0x444c) {
    if (param_1 == 0x4f47) {
      uVar1 = 0xb617;
      goto LAB_12e8_035b;
    }
  }
  else if (param_1 == 0x4354 && param_2 + 0xafb7U == (uint)(param_1 < 0x4354)) {
    return 0x1dd20a05;
  }
  return 0xb2c79309;
}


