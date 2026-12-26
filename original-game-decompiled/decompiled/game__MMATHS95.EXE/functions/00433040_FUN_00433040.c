
/* ==== FUN_00433040 @ 00433040 ==== 
 * signature: undefined __stdcall FUN_00433040(int param_1)
 * body: 00433040-00433084
 */

void FUN_00433040(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00512ab6;
  *(undefined4 *)(param_1 + 0x4b0) = DAT_00512ab2;
  *(undefined4 *)(param_1 + 0x4b4) = uVar1;
  *(undefined2 *)(param_1 + 0x42) = 1;
  *(undefined2 *)(param_1 + 0x40) = 1;
  *(undefined1 *)(param_1 + 0x30) = 0x10;
  uVar1 = FUN_00401000(0,0x7d01);
  *(undefined4 *)(param_1 + 0x32) = uVar1;
  *(undefined1 *)(param_1 + 0x31) = 2;
  return;
}


