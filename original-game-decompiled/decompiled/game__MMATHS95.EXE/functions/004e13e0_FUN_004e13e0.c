
/* ==== FUN_004e13e0 @ 004e13e0 ==== 
 * signature: uint __stdcall FUN_004e13e0(int * param_1)
 * body: 004e13e0-004e13ff
 */

uint FUN_004e13e0(int *param_1)

{
  if ((*param_1 == 6) &&
     (param_1 = (int *)param_1[1], *(undefined ***)*param_1 == &PTR_FUN_0051b618)) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return (uint)param_1 & 0xffffff00;
}


