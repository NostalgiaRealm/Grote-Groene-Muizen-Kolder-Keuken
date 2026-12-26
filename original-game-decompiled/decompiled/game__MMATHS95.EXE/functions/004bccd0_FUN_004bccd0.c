
/* ==== FUN_004bccd0 @ 004bccd0 ==== 
 * signature: undefined4 __stdcall FUN_004bccd0(int param_1)
 * body: 004bccd0-004bcd01
 */

undefined4 FUN_004bccd0(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_004bc8d0(param_1,&local_4);
  if (iVar1 != 0) {
    local_4 = FUN_004b6620((undefined4 *)(*(int *)(param_1 + 4) + 0x18));
  }
  return local_4;
}


