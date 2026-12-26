
/* ==== FUN_00415930 @ 00415930 ==== 
 * signature: undefined __stdcall FUN_00415930(int * param_1, int * param_2)
 * body: 00415930-0041596b
 */

void FUN_00415930(int *param_1,int *param_2)

{
  char cVar1;
  
  if (param_2 != (int *)0x0) {
    cVar1 = FUN_00414b80((int *)*param_1);
    if ((cVar1 == '\0') && (0x454 < param_2[3])) {
      FUN_00415720(param_1,param_2,param_2[3]);
      return;
    }
  }
  FUN_0040d940(param_1);
  return;
}


