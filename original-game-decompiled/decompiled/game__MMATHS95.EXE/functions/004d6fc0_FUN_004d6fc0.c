
/* ==== FUN_004d6fc0 @ 004d6fc0 ==== 
 * signature: undefined __stdcall FUN_004d6fc0(undefined4 * param_1)
 * body: 004d6fc0-004d6feb
 */

void FUN_004d6fc0(undefined4 *param_1)

{
  undefined1 auVar1 [10];
  
  if (DAT_0051c2b0 == 0) {
    auVar1 = (undefined1  [10])fpatan((float10)*(double *)*param_1,(float10)1);
  }
  else {
    auVar1 = FUN_004fe495();
  }
  FUN_0044a430(SUB84((double)(float10)auVar1,0),(int)((ulonglong)(double)(float10)auVar1 >> 0x20));
  return;
}


