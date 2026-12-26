
/* ==== FUN_0049a680 @ 0049a680 ==== 
 * signature: undefined __stdcall FUN_0049a680(short * param_1)
 * body: 0049a680-0049a6a4
 */

void FUN_0049a680(short *param_1)

{
  short sVar1;
  
  param_1[3] = param_1[1] + 0xc;
  sVar1 = *param_1;
  *param_1 = sVar1 + 2;
  param_1[2] = sVar1 + 0xe;
  return;
}


