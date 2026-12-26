
/* ==== FUN_00490360 @ 00490360 ==== 
 * signature: uint __stdcall FUN_00490360(int param_1, uint param_2, int * param_3)
 * body: 00490360-004903a6
 */

uint FUN_00490360(int param_1,uint param_2,int *param_3)

{
  undefined4 in_EAX;
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),param_3._0_2_) & 0xffff7fff;
  if (((short)uVar1 == 0x7fff) && ((param_1 != 0 || ((param_2 & 0x7fffffff) != 0)))) {
    if (param_3 != (int *)0x0) {
      *param_3 = param_1;
    }
    return (uint)((param_2 & 0xc0000000) != 0);
  }
  return CONCAT22((short)(uVar1 >> 0x10),0xffff);
}


