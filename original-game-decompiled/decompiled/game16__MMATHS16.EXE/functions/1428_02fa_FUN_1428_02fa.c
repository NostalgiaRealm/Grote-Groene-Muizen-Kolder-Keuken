
/* ==== FUN_1428_02fa @ 1428:02fa ==== 
 * signature: undefined __stdcall16far FUN_1428_02fa(void)
 * body: 1428:02fa-1428:0320;1428:0322-1428:032c;1428:032e-1428:0392
 */

void __stdcall16far
FUN_1428_02fa(int param_1,undefined2 param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  *(undefined1 *)(param_4 + 0x43) = 0;
  if (param_1 == 0x19) {
    *(undefined2 *)(param_4 + 0x40) = 0xe;
  }
  else {
    if (param_1 != 0x32) {
      *(undefined2 *)(param_4 + 0x40) = 0xc;
      goto LAB_1428_033c;
    }
    *(undefined2 *)(param_4 + 0x40) = 0xd;
  }
  *(undefined1 *)(param_4 + 0x43) = 1;
LAB_1428_033c:
  *(undefined2 *)(param_4 + 0x36) = 0x1a;
  *(undefined2 *)(param_4 + 0x3c) = 10;
  *(undefined2 *)(param_4 + 0x56) = param_3;
  *(undefined2 *)(param_4 + 0x58) = param_2;
  *(undefined2 *)(param_4 + 2) = 1;
  *(undefined2 *)(param_4 + 0x52) = 1;
  *(undefined1 *)(param_4 + 0x45) = 0;
  *(undefined1 *)(param_4 + 0x4d) = 0;
  *(undefined1 *)(param_4 + 0x49) = 0;
  *(undefined1 *)(param_4 + 0x48) = 0;
  *(undefined1 *)(param_4 + 0x44) = 0;
  *(undefined1 *)(param_4 + 0x42) = 0;
  *(undefined1 *)(param_4 + 0x46) = 0;
  *(undefined2 *)(param_4 + 0x3e) = 0x13;
  *(undefined2 *)(param_4 + 0x1c) = 0;
  return;
}


