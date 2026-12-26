
/* ==== FUN_004de8d0 @ 004de8d0 ==== 
 * signature: int __stdcall FUN_004de8d0(int * param_1, short param_2)
 * body: 004de8d0-004de8ec
 */

int FUN_004de8d0(int *param_1,short param_2)

{
  return *param_1 + param_2 * 0x2a + *(int *)(*param_1 + 0x4a);
}


