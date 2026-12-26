
/* ==== FUN_004129d0 @ 004129d0 ==== 
 * signature: undefined __stdcall FUN_004129d0(int param_1)
 * body: 004129d0-004129f6
 */

void FUN_004129d0(int param_1)

{
  short sVar1;
  uint uVar2;
  
  sVar1 = *(short *)(param_1 + 0x1e) + 1;
  *(short *)(param_1 + 0x1e) = sVar1;
  if (sVar1 == 1) {
    uVar2 = FUN_00401360(*(uint **)(param_1 + 0x12));
    *(uint *)(param_1 + 0x16) = uVar2;
  }
  return;
}


