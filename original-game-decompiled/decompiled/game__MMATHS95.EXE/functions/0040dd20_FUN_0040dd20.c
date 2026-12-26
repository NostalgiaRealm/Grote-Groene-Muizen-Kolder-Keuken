
/* ==== FUN_0040dd20 @ 0040dd20 ==== 
 * signature: undefined __stdcall FUN_0040dd20(uint param_1)
 * body: 0040dd20-0040dd3e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040dd20(uint param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0040ddc0(param_1);
    _DAT_005186e0 = _DAT_005186e0 - iVar1;
    FUN_0040a2c0(param_1);
  }
  return;
}


