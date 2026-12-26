
/* ==== FUN_004bcc10 @ 004bcc10 ==== 
 * signature: undefined4 __stdcall FUN_004bcc10(int param_1, int * param_2)
 * body: 004bcc10-004bcc46
 */

undefined4 FUN_004bcc10(int param_1,int *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_004bc8d0(param_1,&local_4);
  if (iVar1 != 0) {
    local_4 = FUN_004b65a0((undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2);
  }
  return local_4;
}


