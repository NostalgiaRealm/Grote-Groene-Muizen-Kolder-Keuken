
/* ==== FUN_0042c010 @ 0042c010 ==== 
 * signature: uint __stdcall FUN_0042c010(uint param_1, int param_2)
 * body: 0042c010-0042c020
 */

uint FUN_0042c010(uint param_1,int param_2)

{
  *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + param_2;
  return param_1 & 0xffff0000;
}


