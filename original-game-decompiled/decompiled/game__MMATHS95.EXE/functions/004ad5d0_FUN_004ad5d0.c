
/* ==== FUN_004ad5d0 @ 004ad5d0 ==== 
 * signature: undefined __stdcall FUN_004ad5d0(int param_1, undefined2 param_2, undefined2 param_3, short param_4)
 * body: 004ad5d0-004ad64f
 */

void FUN_004ad5d0(int param_1,undefined2 param_2,undefined2 param_3,short param_4)

{
  *(undefined1 *)(param_1 + 0x43) = 0;
  if (param_4 == 0x19) {
    *(undefined2 *)(param_1 + 0x40) = 0xe;
  }
  else {
    if (param_4 != 0x32) {
      *(undefined2 *)(param_1 + 0x40) = 0xc;
      goto LAB_004ad601;
    }
    *(undefined2 *)(param_1 + 0x40) = 0xd;
  }
  *(undefined1 *)(param_1 + 0x43) = 1;
LAB_004ad601:
  *(undefined2 *)(param_1 + 0x36) = 0x1a;
  *(undefined2 *)(param_1 + 0x3c) = 10;
  *(undefined2 *)(param_1 + 0x58) = param_2;
  *(undefined2 *)(param_1 + 0x5a) = param_3;
  *(undefined2 *)(param_1 + 2) = 1;
  *(undefined2 *)(param_1 + 0x54) = 1;
  *(undefined1 *)(param_1 + 0x45) = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0x13;
  return;
}


