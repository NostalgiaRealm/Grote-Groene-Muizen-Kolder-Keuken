
/* ==== FUN_13d0_0eea @ 13d0:0eea ==== 
 * signature: undefined __stdcall16far FUN_13d0_0eea(void)
 * body: 13d0:0eea-13d0:0f16;13d0:0f18-13d0:0f3b
 */

void __stdcall16far FUN_13d0_0eea(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_13a8_0000(0xf0002,*(undefined4 *)(param_2 + 0x20));
  if ((int)((ulong)uVar1 >> 0x10) == 0) {
    if ((int)uVar1 == 0) {
      FUN_1440_0400(param_1,param_2,param_3);
      return;
    }
    if ((int)uVar1 == 1) {
      FUN_13c0_1a44(param_1,param_2,param_3);
      return;
    }
  }
  return;
}


