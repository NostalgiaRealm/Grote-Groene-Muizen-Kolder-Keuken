
/* ==== FUN_004bcbd0 @ 004bcbd0 ==== 
 * signature: undefined4 __stdcall FUN_004bcbd0(int param_1, short param_2)
 * body: 004bcbd0-004bcc06
 */

undefined4 FUN_004bcbd0(int param_1,short param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_004bc8d0(param_1,&local_4);
  if (iVar1 != 0) {
    local_4 = FUN_004b6550((undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2);
  }
  return local_4;
}


