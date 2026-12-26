
/* ==== FUN_13d0_0dfe @ 13d0:0dfe ==== 
 * signature: undefined __stdcall16far FUN_13d0_0dfe(void)
 * body: 13d0:0dfe-13d0:0e4d
 */

undefined2 __stdcall16far FUN_13d0_0dfe(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_13a8_0000(0xf0002,*(undefined4 *)(param_2 + 0x20));
  if ((int)((ulong)uVar2 >> 0x10) == 0) {
    if ((int)uVar2 == 0) {
      uVar1 = FUN_1440_03de(param_1,param_2,param_3);
      return uVar1;
    }
    if ((int)uVar2 == 1) {
      uVar1 = FUN_13c0_1a04(param_1,param_2,param_3);
      return uVar1;
    }
  }
  return 0;
}


