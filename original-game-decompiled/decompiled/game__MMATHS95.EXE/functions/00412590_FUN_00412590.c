
/* ==== FUN_00412590 @ 00412590 ==== 
 * signature: uint * __stdcall FUN_00412590(uint * param_1, int param_2)
 * body: 00412590-004125c2
 */

uint * FUN_00412590(uint *param_1,int param_2)

{
  DAT_0051bc2c = 0;
  FUN_00410d10(param_1);
  FUN_004125d0(param_1,param_2,2);
  if (DAT_0051bc2c != 0) {
    param_1 = (uint *)0x0;
  }
  return param_1;
}


