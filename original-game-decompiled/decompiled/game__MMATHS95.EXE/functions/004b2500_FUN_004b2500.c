
/* ==== FUN_004b2500 @ 004b2500 ==== 
 * signature: undefined __stdcall FUN_004b2500(int * param_1, char param_2)
 * body: 004b2500-004b252e
 */

void FUN_004b2500(int *param_1,char param_2)

{
  short sVar1;
  
  sVar1 = FUN_004b2560(param_1);
  if (param_2 != '\0') {
    if (sVar1 < 0) goto LAB_004b2521;
    if (param_2 != '\0') {
      return;
    }
  }
  if (sVar1 < 1) {
    return;
  }
LAB_004b2521:
  FUN_004b2530(param_1);
  return;
}


