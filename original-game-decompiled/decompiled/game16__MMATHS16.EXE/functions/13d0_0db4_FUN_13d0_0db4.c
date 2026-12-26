
/* ==== FUN_13d0_0db4 @ 13d0:0db4 ==== 
 * signature: undefined __stdcall16far FUN_13d0_0db4(void)
 * body: 13d0:0db4-13d0:0de0;13d0:0de2-13d0:0dfd
 */

void __stdcall16far FUN_13d0_0db4(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_13a8_0000(0xf0002,*(undefined4 *)(param_1 + 0x20));
  if ((int)((ulong)uVar1 >> 0x10) == 0) {
    if ((int)uVar1 == 0) {
      FUN_1440_02ce(param_1,param_2);
      return;
    }
    if ((int)uVar1 == 1) {
      FUN_13c0_19de(param_1,param_2);
      return;
    }
  }
  return;
}


