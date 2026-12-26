
/* ==== FUN_004c8450 @ 004c8450 ==== 
 * signature: undefined __stdcall FUN_004c8450(int param_1)
 * body: 004c8450-004c8477
 */

void FUN_004c8450(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(byte *)(param_1 + 0x16f8) & 0x20) != 0) {
    iVar1 = FUN_004c82f0(param_1);
  }
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0x16f8) = *(byte *)(param_1 + 0x16f8) & 0xdf;
  }
  return;
}


