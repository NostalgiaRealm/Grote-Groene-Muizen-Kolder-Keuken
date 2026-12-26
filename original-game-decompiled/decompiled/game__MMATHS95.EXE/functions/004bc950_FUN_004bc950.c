
/* ==== FUN_004bc950 @ 004bc950 ==== 
 * signature: undefined __stdcall FUN_004bc950(int param_1)
 * body: 004bc950-004bc98e
 */

void FUN_004bc950(int param_1)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x20) != 0) {
    FUN_004b64d0((undefined4 *)(*(int *)(param_1 + 4) + 0x18));
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 0;
  }
  iVar1 = FUN_004b63c0((undefined4 *)(*(int *)(param_1 + 4) + 0x18));
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x20) = 1;
  }
  return;
}


