
/* ==== FUN_004d6f50 @ 004d6f50 ==== 
 * signature: undefined __stdcall FUN_004d6f50(undefined4 * param_1)
 * body: 004d6f50-004d6f67
 */

void FUN_004d6f50(undefined4 *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)fsin((float10)*(double *)*param_1);
  FUN_0044a430(SUB84((double)fVar1,0),(int)((ulonglong)(double)fVar1 >> 0x20));
  return;
}


