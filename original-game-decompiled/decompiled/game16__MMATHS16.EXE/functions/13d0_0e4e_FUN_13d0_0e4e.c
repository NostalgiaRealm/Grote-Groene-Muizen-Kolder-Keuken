
/* ==== FUN_13d0_0e4e @ 13d0:0e4e ==== 
 * signature: undefined __stdcall16far FUN_13d0_0e4e(void)
 * body: 13d0:0e4e-13d0:0e7a;13d0:0e7c-13d0:0e97
 */

void __stdcall16far FUN_13d0_0e4e(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_13a8_0000(0xf0002,*(undefined4 *)(param_1 + 0x20));
  if ((int)((ulong)uVar1 >> 0x10) == 0) {
    if ((int)uVar1 == 0) {
      FUN_1440_0442(param_1,param_2);
      return;
    }
    if ((int)uVar1 == 1) {
      FUN_13c0_1a58(param_1,param_2);
      return;
    }
  }
  return;
}


