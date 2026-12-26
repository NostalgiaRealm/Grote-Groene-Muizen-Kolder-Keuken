
/* ==== FUN_004bac60 @ 004bac60 ==== 
 * signature: bool __stdcall FUN_004bac60(undefined4 param_1, uint * param_2, int param_3)
 * body: 004bac60-004bac88
 */

bool FUN_004bac60(undefined4 param_1,uint *param_2,int param_3)

{
  if (param_2 != (uint *)0x0) {
    FUN_00412590(param_2,param_3);
    return DAT_0051bc2c == 0;
  }
  return false;
}


