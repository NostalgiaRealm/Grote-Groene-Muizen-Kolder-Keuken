
/* ==== FUN_004bcb50 @ 004bcb50 ==== 
 * signature: undefined4 __stdcall FUN_004bcb50(int param_1)
 * body: 004bcb50-004bcb81
 */

undefined4 FUN_004bcb50(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_004bc8d0(param_1,&local_4);
  if (iVar1 != 0) {
    local_4 = FUN_004b64f0((undefined4 *)(*(int *)(param_1 + 4) + 0x18));
  }
  return local_4;
}


