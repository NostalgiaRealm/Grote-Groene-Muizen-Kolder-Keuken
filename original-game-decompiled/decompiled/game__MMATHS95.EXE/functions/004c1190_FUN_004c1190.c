
/* ==== FUN_004c1190 @ 004c1190 ==== 
 * signature: int __stdcall FUN_004c1190(undefined4 * param_1, int param_2, int param_3)
 * body: 004c1190-004c11c4
 */

int FUN_004c1190(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = FUN_004133b0(param_1,param_2,param_3);
  if (iVar1 == -1) {
    return 0;
  }
  iVar1 = FUN_00413d80((int)param_1,iVar1);
  return iVar1;
}


