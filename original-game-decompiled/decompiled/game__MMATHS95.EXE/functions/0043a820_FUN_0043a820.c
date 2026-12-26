
/* ==== FUN_0043a820 @ 0043a820 ==== 
 * signature: uint __stdcall FUN_0043a820(int * param_1, short param_2)
 * body: 0043a820-0043a85e
 */

uint FUN_0043a820(int *param_1,short param_2)

{
  if (*(short *)(*param_1 + 4) != 0) {
    return 0;
  }
  if (*(short *)(**(int **)(**(int **)(*param_1 + 0x16) + 0x2a) + 6) == param_2) {
    return (param_2 == 1) - 1 & (uint)param_1;
  }
  return 0;
}


