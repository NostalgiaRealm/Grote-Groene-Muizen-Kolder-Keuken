
/* ==== FUN_0048e6b0 @ 0048e6b0 ==== 
 * signature: undefined __stdcall FUN_0048e6b0(short * param_1, short * param_2)
 * body: 0048e6b0-0048e70c
 */

void FUN_0048e6b0(short *param_1,short *param_2)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = MulDiv((int)*param_1,(int)*(short *)(DAT_005193e0 + 0x26),
                   (int)*(short *)(DAT_005193e0 + 0x16));
    *param_1 = (short)iVar1;
  }
  if (*param_2 != 0) {
    iVar1 = MulDiv((int)*param_2,(int)*(short *)(DAT_005193e0 + 0x28),
                   (int)*(short *)(DAT_005193e0 + 0x18));
    *param_2 = (short)iVar1;
  }
  return;
}


