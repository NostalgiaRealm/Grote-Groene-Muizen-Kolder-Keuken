
/* ==== FUN_004a7200 @ 004a7200 ==== 
 * signature: int __stdcall FUN_004a7200(short param_1, int * param_2)
 * body: 004a7200-004a7237
 */

int FUN_004a7200(short param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00415cc0(param_2);
  if ((-1 < param_1) && (param_1 < *(short *)(*param_2 + 0x5e))) {
    return (int)*(short *)(**(int **)(*piVar1 + 8) + param_1 * 4);
  }
  return -1;
}


