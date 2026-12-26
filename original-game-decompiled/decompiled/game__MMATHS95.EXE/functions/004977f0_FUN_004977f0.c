
/* ==== FUN_004977f0 @ 004977f0 ==== 
 * signature: uint __stdcall FUN_004977f0(short * param_1)
 * body: 004977f0-00497826
 */

uint FUN_004977f0(short *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00434520(param_1);
  if ((short)uVar1 == 0) {
    uVar1 = FUN_004fecfd((int)*param_1);
    if (uVar1 == 0xffffffff) {
      uVar1 = FUN_00464130(DAT_0051c478);
      return uVar1;
    }
    uVar1 = uVar1 & 0xffff0000;
  }
  return uVar1;
}


