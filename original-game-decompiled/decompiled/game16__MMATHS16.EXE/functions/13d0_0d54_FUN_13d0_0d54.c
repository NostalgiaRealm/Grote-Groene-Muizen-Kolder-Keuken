
/* ==== FUN_13d0_0d54 @ 13d0:0d54 ==== 
 * signature: undefined __stdcall16far FUN_13d0_0d54(void)
 * body: 13d0:0d54-13d0:0d96;13d0:0d98-13d0:0db3
 */

void __stdcall16far FUN_13d0_0d54(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_13d0_0052(param_1);
  uVar1 = FUN_1010_0122(param_1);
  uVar2 = FUN_13a8_0000(0xf0002,*(undefined4 *)((int)uVar1 + 0x20));
  if ((int)((ulong)uVar2 >> 0x10) == 0) {
    if ((int)uVar2 == 0) {
      FUN_1440_0252(uVar1);
      return;
    }
    if ((int)uVar2 == 1) {
      FUN_13c0_19ca(uVar1);
      return;
    }
  }
  return;
}


