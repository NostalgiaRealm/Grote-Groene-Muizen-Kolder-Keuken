
/* ==== FUN_004ae1f0 @ 004ae1f0 ==== 
 * signature: undefined4 __stdcall FUN_004ae1f0(undefined4 param_1)
 * body: 004ae1f0-004ae20f
 */

undefined4 FUN_004ae1f0(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_00459bd0();
  uVar1 = DAT_005125b4;
  DAT_005125b4 = param_1;
  FUN_0042dde0();
  return uVar1;
}


