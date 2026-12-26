
/* ==== FUN_004d6ff0 @ 004d6ff0 ==== 
 * signature: undefined __stdcall FUN_004d6ff0(undefined4 * param_1)
 * body: 004d6ff0-004d7019
 */

void FUN_004d6ff0(undefined4 *param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = ROUND((float10)1.4426950408889634 * (float10)*(double *)*param_1);
  fVar2 = (float10)f2xm1((float10)1.4426950408889634 * (float10)*(double *)*param_1 - fVar1);
  fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
  FUN_0044a430(SUB84((double)fVar1,0),(int)((ulonglong)(double)fVar1 >> 0x20));
  return;
}


