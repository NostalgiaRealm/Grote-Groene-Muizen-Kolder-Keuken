
/* ==== FUN_004b0fc0 @ 004b0fc0 ==== 
 * signature: undefined4 __stdcall FUN_004b0fc0(int param_1)
 * body: 004b0fc0-004b0fdb
 */

undefined4 FUN_004b0fc0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x2a) != 0) {
    uVar1 = FUN_004f4e50();
    return uVar1;
  }
  return 0;
}


