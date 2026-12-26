
/* ==== FUN_00448400 @ 00448400 ==== 
 * signature: undefined4 __stdcall FUN_00448400(int * param_1)
 * body: 00448400-00448430
 */

undefined4 FUN_00448400(int *param_1)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_1 >> 8);
  if (((*param_1 != 8) || ((param_1[1] != 0x30 && (param_1[1] != 0x31)))) &&
     ((*param_1 != 8 || (param_1[1] != 0x32)))) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}


