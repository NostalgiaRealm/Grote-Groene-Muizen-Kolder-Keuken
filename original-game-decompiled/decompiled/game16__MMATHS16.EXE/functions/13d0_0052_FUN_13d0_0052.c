
/* ==== FUN_13d0_0052 @ 13d0:0052 ==== 
 * signature: undefined __stdcall16far FUN_13d0_0052(void)
 * body: 13d0:0052-13d0:00af
 */

undefined2 __stdcall16far FUN_13d0_0052(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_1010_0122(param_1);
  uVar3 = FUN_13a8_0000(0xf0002,*(undefined4 *)((int)uVar2 + 0x20));
  if ((int)((ulong)uVar3 >> 0x10) == 0) {
    if ((int)uVar3 == 0) {
      uVar1 = FUN_1440_0002(param_1,uVar2);
      return uVar1;
    }
    if ((int)uVar3 == 1) {
      uVar1 = FUN_13c0_181e(param_1,uVar2);
      return uVar1;
    }
  }
  return 0xff94;
}


