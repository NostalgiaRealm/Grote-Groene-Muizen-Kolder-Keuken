
/* ==== FUN_1258_02de @ 1258:02de ==== 
 * signature: undefined __stdcall16far FUN_1258_02de(void)
 * body: 1258:02de-1258:032e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1258_02de(long *param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  local_a = *param_2;
  uStack_6 = param_2[1];
  if (_DAT_1610_0a12 == 0) {
    uVar2 = FUN_1060_0590();
    _DAT_1610_0a12 = CONCAT22(param_3,uVar2);
  }
  lVar1 = _DAT_1610_0a12;
  *param_1 = _DAT_1610_0a12;
  FUN_1138_0626(lVar1);
  FUN_1018_0596(&local_a,unaff_SS);
  return;
}


