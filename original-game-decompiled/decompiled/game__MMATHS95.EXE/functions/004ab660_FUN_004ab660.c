
/* ==== FUN_004ab660 @ 004ab660 ==== 
 * signature: bool __stdcall FUN_004ab660(int param_1)
 * body: 004ab660-004ab6a6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004ab660(int param_1)

{
  undefined4 uVar1;
  undefined4 local_4;
  
  _DAT_005125f8 = param_1 + 5000;
  local_4 = FUN_00412cc0(_DAT_005125f8);
  uVar1 = FUN_00414730();
  DAT_005125be = (short)uVar1;
  FUN_0041fb50(&local_4);
  return DAT_005125be == 0;
}


