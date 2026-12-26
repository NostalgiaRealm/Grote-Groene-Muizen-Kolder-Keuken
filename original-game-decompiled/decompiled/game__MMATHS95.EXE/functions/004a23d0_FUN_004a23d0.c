
/* ==== FUN_004a23d0 @ 004a23d0 ==== 
 * signature: uint __stdcall FUN_004a23d0(undefined4 param_1)
 * body: 004a23d0-004a23f5
 */

uint FUN_004a23d0(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0042fbf0(param_1);
  if (DAT_005125be != 0) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = FUN_0042f870(param_1);
  return uVar1;
}


