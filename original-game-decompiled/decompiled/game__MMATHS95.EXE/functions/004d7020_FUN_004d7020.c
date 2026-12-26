
/* ==== FUN_004d7020 @ 004d7020 ==== 
 * signature: undefined __stdcall FUN_004d7020(undefined4 * param_1)
 * body: 004d7020-004d7039
 */

void FUN_004d7020(undefined4 *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)log2((float10)*(double *)*param_1);
  FUN_0044a430(SUB84((double)((float10)0.6931471805599453 * fVar1),0),
               (int)((ulonglong)(double)((float10)0.6931471805599453 * fVar1) >> 0x20));
  return;
}


