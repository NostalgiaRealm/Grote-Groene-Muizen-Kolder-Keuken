
/* ==== FUN_00459c20 @ 00459c20 ==== 
 * signature: undefined __stdcall FUN_00459c20(undefined2 param_1)
 * body: 00459c20-00459c63
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00459c20(undefined2 param_1)

{
  short sVar1;
  
  sVar1 = FUN_00422450(param_1);
  if (sVar1 == 1) {
    FUN_004374a0(1);
    _DAT_00511070 = FUN_00401030(0);
    return;
  }
  if (sVar1 != 2) {
    return;
  }
  FUN_004374a0(2);
  _DAT_00511074 = FUN_00401030(0);
  return;
}


