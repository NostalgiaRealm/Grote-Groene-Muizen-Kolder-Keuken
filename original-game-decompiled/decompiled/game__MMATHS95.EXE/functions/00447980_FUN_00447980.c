
/* ==== FUN_00447980 @ 00447980 ==== 
 * signature: int __stdcall FUN_00447980(int param_1)
 * body: 00447980-0044799a
 */

int FUN_00447980(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00412990(param_1,0);
  return *(int *)(iVar1 + 4) + 8 + *(int *)(param_1 + 0x5e);
}


