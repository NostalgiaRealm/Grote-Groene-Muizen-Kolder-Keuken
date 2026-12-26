
/* ==== FUN_004c0ff0 @ 004c0ff0 ==== 
 * signature: int __stdcall FUN_004c0ff0(undefined4 * param_1, int param_2, int param_3)
 * body: 004c0ff0-004c103a
 */

int FUN_004c0ff0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  iVar1 = FUN_004133b0(param_1,param_2,param_3);
  if ((iVar1 == -1) && (iVar2 = FUN_00495d20((int)param_1,param_2), iVar1 = local_4, iVar2 != -1)) {
    FUN_004c0d60(param_1,iVar2,param_2,param_3);
    iVar1 = iVar2;
  }
  return iVar1;
}


