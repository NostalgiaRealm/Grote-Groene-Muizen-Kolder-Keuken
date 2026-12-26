
/* ==== FUN_004d4db0 @ 004d4db0 ==== 
 * signature: undefined4 __stdcall FUN_004d4db0(int * param_1)
 * body: 004d4db0-004d4dd5
 */

undefined4 FUN_004d4db0(int *param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((*param_1 == 8) && ((param_1[1] == 0x4f || (param_1[1] == 0x50)))) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}


