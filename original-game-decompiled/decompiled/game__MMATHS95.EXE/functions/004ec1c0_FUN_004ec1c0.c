
/* ==== FUN_004ec1c0 @ 004ec1c0 ==== 
 * signature: undefined __stdcall FUN_004ec1c0(int param_1)
 * body: 004ec1c0-004ec1e8
 */

void FUN_004ec1c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004ec050();
  *(char *)(iVar1 + 0x15) = (char)param_1;
  if (param_1 == 0) {
    *(uint *)(DAT_005125d4 + 0x12d4) = *(uint *)(DAT_005125d4 + 0x12d4) & 0xfffffffd;
    return;
  }
  *(uint *)(DAT_005125d4 + 0x12d4) = *(uint *)(DAT_005125d4 + 0x12d4) | 2;
  return;
}


