
/* ==== FUN_004ad1f0 @ 004ad1f0 ==== 
 * signature: undefined __stdcall FUN_004ad1f0(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 004ad1f0-004ad2bd
 */

void FUN_004ad1f0(int param_1,undefined2 param_2,undefined4 *param_3)

{
  short *psVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined2 *)(param_1 + 0x36) = param_2;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  uVar3 = FUN_00401030(0);
  *(undefined4 *)(param_1 + 0x2a) = uVar3;
  FUN_0048f5d0((undefined2 *)(param_1 + 0x32),0x12,0x12);
  *(undefined1 *)(param_1 + 0x47) = 1;
  uVar3 = *param_3;
  uVar2 = param_3[1];
  psVar1 = (short *)(param_1 + 0x1e);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined4 *)psVar1 = uVar3;
  *(undefined4 *)(param_1 + 0x22) = uVar2;
  if (*(short *)(param_1 + 0x36) == 0x1a) {
    FUN_004109b0(psVar1,0x12,0x12);
  }
  FUN_0048f5d0((undefined2 *)(param_1 + 0x26),
               *(short *)(param_1 + 0x24) - *(short *)(param_1 + 0x20),
               *(short *)(param_1 + 0x22) - *psVar1);
  *(undefined2 *)(param_1 + 0x2e) = 1;
  *(undefined2 *)(param_1 + 0x6e) = 0x15;
  *(undefined2 *)(param_1 + 0x3a) = 1;
  *(undefined2 *)(param_1 + 0x38) = 1;
  *(undefined2 *)(param_1 + 0x3a) = 1;
  *(undefined2 *)(param_1 + 0x6c) = 0xc;
  *(undefined2 *)(param_1 + 0x70) = 0xc;
  *(undefined1 *)(param_1 + 0x1b8) = 0;
  *(undefined1 *)(param_1 + 0xb2) = 0;
  return;
}


