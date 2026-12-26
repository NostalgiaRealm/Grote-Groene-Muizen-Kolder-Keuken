
/* ==== FUN_004d2fa0 @ 004d2fa0 ==== 
 * signature: undefined4 __stdcall FUN_004d2fa0(int * param_1)
 * body: 004d2fa0-004d2fc8
 */

undefined4 FUN_004d2fa0(int *param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((*param_1 == 8) && ((param_1[1] == 0x2e || (param_1[1] == 0x1be)))) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}


