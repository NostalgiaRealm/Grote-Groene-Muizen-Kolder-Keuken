
/* ==== FUN_004969e0 @ 004969e0 ==== 
 * signature: int __stdcall FUN_004969e0(int param_1)
 * body: 004969e0-00496a0d
 */

int FUN_004969e0(int param_1)

{
  int iVar1;
  
  FUN_004129d0(param_1);
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == -1) {
    iVar1 = FUN_00412990(param_1,*(int *)(param_1 + 0x3c));
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_00412a00(param_1);
  return iVar1;
}


