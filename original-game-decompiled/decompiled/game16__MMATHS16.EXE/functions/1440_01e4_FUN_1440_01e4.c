
/* ==== FUN_1440_01e4 @ 1440:01e4 ==== 
 * signature: undefined __stdcall16far FUN_1440_01e4(void)
 * body: 1440:01e4-1440:021c;1440:021e-1440:0224
 */

uint __stdcall16far FUN_1440_01e4(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_14b8_0000();
  if ((char)uVar1 != '\0') {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x2c) != 0 || *(int *)(param_1 + 0x2a) != 0) {
      FUN_14b8_04dc(*(undefined4 *)(param_1 + 0x2a));
      *(undefined4 *)(param_1 + 0x2a) = 0;
      return 1;
    }
  }
  return uVar1 & 0xff00;
}


