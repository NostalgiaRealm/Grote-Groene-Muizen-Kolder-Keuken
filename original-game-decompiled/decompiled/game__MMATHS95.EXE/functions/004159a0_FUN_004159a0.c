
/* ==== FUN_004159a0 @ 004159a0 ==== 
 * signature: int __stdcall FUN_004159a0(short * param_1, ushort param_2)
 * body: 004159a0-004159bf
 */

int FUN_004159a0(short *param_1,ushort param_2)

{
  return ((int)param_1[2] - (int)*param_1) * (param_2 & 0x7fff);
}


