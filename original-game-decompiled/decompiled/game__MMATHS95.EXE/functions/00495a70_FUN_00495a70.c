
/* ==== FUN_00495a70 @ 00495a70 ==== 
 * signature: int __stdcall FUN_00495a70(int param_1)
 * body: 00495a70-00495a96
 */

int FUN_00495a70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x16);
  iVar2 = *(int *)(iVar1 + 0x14);
  if (iVar2 != -1) {
    iVar3 = FUN_00412990(param_1,iVar2);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar3 + 0x10);
  }
  return iVar2;
}


