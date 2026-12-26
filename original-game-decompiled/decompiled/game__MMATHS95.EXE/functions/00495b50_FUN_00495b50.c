
/* ==== FUN_00495b50 @ 00495b50 ==== 
 * signature: int __stdcall FUN_00495b50(int param_1)
 * body: 00495b50-00495ba5
 */

int FUN_00495b50(int param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_00495a70(param_1);
  if (iVar2 == -1) {
    if (*(int *)(*(int *)(param_1 + 0x16) + 4) == *(int *)(*(int *)(param_1 + 0x16) + 8)) {
      sVar1 = FUN_00495970(param_1,0);
      if ((sVar1 != 0) != 0) {
        *(ushort *)(param_1 + 0x66) = (ushort)(sVar1 != 0);
        return -1;
      }
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x16) + 8);
    *(int *)(*(int *)(param_1 + 0x16) + 8) = iVar2 + 1;
  }
  *(undefined2 *)(param_1 + 0x66) = 0;
  return iVar2;
}


