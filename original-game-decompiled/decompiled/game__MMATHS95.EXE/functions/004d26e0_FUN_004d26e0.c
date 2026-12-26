
/* ==== FUN_004d26e0 @ 004d26e0 ==== 
 * signature: undefined4 __stdcall FUN_004d26e0(undefined4 * param_1)
 * body: 004d26e0-004d2708
 */

undefined4 FUN_004d26e0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = thunk_FUN_00459ec0();
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    *param_1 = 6;
    return 0;
  }
  *param_1 = 2;
  return 0;
}


