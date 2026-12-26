
/* ==== FUN_004ee2b0 @ 004ee2b0 ==== 
 * signature: undefined __stdcall FUN_004ee2b0(undefined4 param_1, undefined4 param_2)
 * body: 004ee2b0-004ee2e2
 */

void FUN_004ee2b0(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  short sVar2;
  undefined3 extraout_var;
  
  FUN_004ee140((short *)&param_1);
  bVar1 = FUN_004cb610((short)param_1);
  sVar2 = (short)CONCAT31(extraout_var,bVar1);
  if (-1 < sVar2) {
    FUN_004cb630(sVar2);
  }
  FUN_004cb4f0((short)param_1,(short)param_2);
  return;
}


