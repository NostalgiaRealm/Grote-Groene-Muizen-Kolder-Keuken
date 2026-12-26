
/* ==== FUN_0046e570 @ 0046e570 ==== 
 * signature: uint __stdcall FUN_0046e570(int * param_1)
 * body: 0046e570-0046e58f
 */

uint FUN_0046e570(int *param_1)

{
  if ((*param_1 == 6) &&
     (param_1 = (int *)param_1[1], *(undefined ***)*param_1 == &PTR_FUN_0051b740)) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return (uint)param_1 & 0xffffff00;
}


