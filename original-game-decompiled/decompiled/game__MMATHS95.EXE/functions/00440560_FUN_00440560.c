
/* ==== FUN_00440560 @ 00440560 ==== 
 * signature: undefined4 __stdcall FUN_00440560(undefined4 param_1, int * param_2, uint param_3)
 * body: 00440560-0044057f
 */

undefined4 FUN_00440560(undefined4 param_1,int *param_2,uint param_3)

{
  if (param_2 == (int *)0x0) {
    return 0;
  }
  return CONCAT31((int3)((uint)*param_2 >> 8),'\x01' - ((*(uint *)(*param_2 + 0x38) & param_3) == 0)
                 );
}


