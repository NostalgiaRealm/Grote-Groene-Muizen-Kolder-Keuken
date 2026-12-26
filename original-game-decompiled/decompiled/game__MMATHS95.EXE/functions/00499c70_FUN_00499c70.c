
/* ==== FUN_00499c70 @ 00499c70 ==== 
 * signature: uint __stdcall FUN_00499c70(short * param_1, short * param_2)
 * body: 00499c70-00499cb2
 */

uint FUN_00499c70(short *param_1,short *param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2[3];
  if (((int)param_2[1] - (int)param_1[1]) + (int)param_1[3] == uVar1) {
    uVar1 = (uint)*param_2;
    if (((int)param_2[2] - (int)param_1[2]) + (int)*param_1 == uVar1) {
      return CONCAT31((int3)(char)((ushort)*param_2 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}


