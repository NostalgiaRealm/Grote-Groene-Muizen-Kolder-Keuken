
/* ==== FUN_004d53f0 @ 004d53f0 ==== 
 * signature: undefined __stdcall FUN_004d53f0(int * param_1)
 * body: 004d53f0-004d5403
 */

void FUN_004d53f0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  param_1[4] = *param_1;
  param_1[2] = param_1[2] + (iVar1 - *param_1);
  return;
}


