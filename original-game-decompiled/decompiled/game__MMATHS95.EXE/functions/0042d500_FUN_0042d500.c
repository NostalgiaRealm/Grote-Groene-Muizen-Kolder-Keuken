
/* ==== FUN_0042d500 @ 0042d500 ==== 
 * signature: undefined __stdcall FUN_0042d500(int * param_1, int * param_2)
 * body: 0042d500-0042d55e
 */

void FUN_0042d500(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402550();
  if ((param_1 != (int *)0x0) &&
     (*(short *)(**(int **)(**(int **)(*piVar1 + 0x16) + 0x2a) + 6) != *(short *)(*param_1 + 6))) {
    param_1 = (int *)0x0;
  }
  FUN_0042a200(param_1,param_2);
  if (param_1 == (int *)0x0) {
    if (DAT_00512bd8 == piVar1) {
      DAT_0051a630 = 0;
      return;
    }
  }
  else {
    DAT_0051a630 = 0;
  }
  return;
}


