
/* ==== FUN_00495aa0 @ 00495aa0 ==== 
 * signature: undefined4 __stdcall FUN_00495aa0(int param_1, int param_2)
 * body: 00495aa0-00495ac6
 */

undefined4 FUN_00495aa0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == -1) {
    return *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x10);
  }
  iVar1 = FUN_00412990(param_1,param_2);
  return *(undefined4 *)(iVar1 + 0x10);
}


