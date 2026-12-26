
/* ==== FUN_004a37c0 @ 004a37c0 ==== 
 * signature: undefined __stdcall FUN_004a37c0(int param_1)
 * body: 004a37c0-004a37e9
 */

void FUN_004a37c0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_00512ab6;
  uVar1 = DAT_00512ab2;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xe;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  return;
}


