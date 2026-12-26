
/* ==== FUN_00401360 @ 00401360 ==== 
 * signature: uint __stdcall FUN_00401360(uint * param_1)
 * body: 00401360-00401387
 */

uint FUN_00401360(uint *param_1)

{
  uint uVar1;
  
  DAT_0051bc2c = 0;
  uVar1 = FUN_004013c0(param_1);
  if (uVar1 != 0) {
    uVar1 = FUN_00401470(param_1);
    return uVar1;
  }
  return *param_1;
}


