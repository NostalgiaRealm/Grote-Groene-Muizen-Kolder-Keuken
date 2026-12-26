
/* ==== FUN_0044b620 @ 0044b620 ==== 
 * signature: undefined __stdcall FUN_0044b620(int param_1)
 * body: 0044b620-0044b6e8
 */

void FUN_0044b620(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(DAT_00514570 + 6);
  uVar2 = *(undefined4 *)(DAT_00514570 + 10);
  *(undefined2 *)(param_1 + 0x34) = 1;
  *(undefined2 *)(param_1 + 0x36) = 1;
  *(undefined2 *)(param_1 + 0x38) = 8;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  FUN_00414320(DAT_005145cc);
  FUN_0044ab10(DAT_00514578);
  FUN_0041d1b0(DAT_00514578);
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined2 *)(param_1 + 0x58) = 0;
  *(undefined2 *)(param_1 + 0x48) = 1;
  *(undefined2 *)(param_1 + 0x4a) = 0xc;
  FUN_0040e080(*(int **)(param_1 + 0x18),0xc001,0xc001,0x3fff,0x3fff);
  FUN_0040e080(*(int **)(param_1 + 0x1c),0xc001,0xc001,0x3fff,0x3fff);
  FUN_00401c80(param_1);
  SetTextAlign(DAT_005193e4,0x18);
  return;
}


