
/* ==== FUN_004a51d0 @ 004a51d0 ==== 
 * signature: undefined __stdcall FUN_004a51d0(int param_1)
 * body: 004a51d0-004a5220
 */

void FUN_004a51d0(int param_1)

{
  ushort uVar1;
  bool bVar2;
  
  bVar2 = *(int *)(param_1 + 0x16) == 0;
  if (bVar2) {
    **(undefined4 **)(param_1 + 10) = 0x52544530;
  }
  uVar1 = (ushort)bVar2;
  *(undefined4 *)(*(int *)(param_1 + 10) + (short)uVar1 * 4) = 0x52544531;
  *(undefined4 *)(*(int *)(param_1 + 10) + (short)(uVar1 + 1) * 4) = 0x52544532;
  *(undefined4 *)(*(int *)(param_1 + 10) + (short)(uVar1 + 2) * 4) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


