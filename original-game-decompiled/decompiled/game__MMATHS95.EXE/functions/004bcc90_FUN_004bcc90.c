
/* ==== FUN_004bcc90 @ 004bcc90 ==== 
 * signature: undefined4 __stdcall FUN_004bcc90(int param_1)
 * body: 004bcc90-004bccc1
 */

undefined4 FUN_004bcc90(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_004bc8d0(param_1,&local_4);
  if (iVar1 != 0) {
    local_4 = FUN_004b65e0((undefined4 *)(*(int *)(param_1 + 4) + 0x18));
  }
  return local_4;
}


