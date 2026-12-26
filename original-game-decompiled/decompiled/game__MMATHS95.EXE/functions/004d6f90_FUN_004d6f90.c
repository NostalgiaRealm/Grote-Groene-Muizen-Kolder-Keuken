
/* ==== FUN_004d6f90 @ 004d6f90 ==== 
 * signature: undefined __stdcall FUN_004d6f90(undefined4 * param_1)
 * body: 004d6f90-004d6fbb
 */

void FUN_004d6f90(undefined4 *param_1)

{
  float10 fVar1;
  float10 extraout_ST1;
  
  if (DAT_0051c2b0 == 0) {
    fVar1 = (float10)fptan((float10)*(double *)*param_1);
  }
  else {
    FUN_004fe498();
    fVar1 = extraout_ST1;
  }
  FUN_0044a430(SUB84((double)fVar1,0),(int)((ulonglong)(double)fVar1 >> 0x20));
  return;
}


