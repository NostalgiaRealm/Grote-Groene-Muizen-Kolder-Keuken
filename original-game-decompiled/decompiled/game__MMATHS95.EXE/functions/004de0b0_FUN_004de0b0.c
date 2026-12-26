
/* ==== FUN_004de0b0 @ 004de0b0 ==== 
 * signature: undefined4 __stdcall FUN_004de0b0(int * param_1, int * param_2)
 * body: 004de0b0-004de0cb
 */

undefined4 FUN_004de0b0(int *param_1,int *param_2)

{
  if (*param_1 == 6) {
    *param_2 = param_1[1];
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  return (uint)param_1 & 0xffffff00;
}


