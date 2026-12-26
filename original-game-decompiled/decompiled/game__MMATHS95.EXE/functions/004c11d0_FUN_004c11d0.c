
/* ==== FUN_004c11d0 @ 004c11d0 ==== 
 * signature: undefined4 __stdcall FUN_004c11d0(undefined4 * param_1, int param_2, int param_3)
 * body: 004c11d0-004c1204
 */

undefined4 FUN_004c11d0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = FUN_004133b0(param_1,param_2,param_3);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = FUN_00496bf0((int)param_1,iVar1);
  return uVar2;
}


