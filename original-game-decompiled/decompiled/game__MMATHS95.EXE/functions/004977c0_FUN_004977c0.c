
/* ==== FUN_004977c0 @ 004977c0 ==== 
 * signature: uint __stdcall FUN_004977c0(short * param_1, int param_2)
 * body: 004977c0-004977ed
 */

uint FUN_004977c0(short *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004febc9((int)*param_1,param_2);
  if (uVar1 == 0xffffffff) {
    uVar1 = FUN_00464130(DAT_0051c478);
    return uVar1;
  }
  return uVar1 & 0xffff0000;
}


