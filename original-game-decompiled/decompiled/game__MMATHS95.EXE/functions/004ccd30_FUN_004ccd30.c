
/* ==== FUN_004ccd30 @ 004ccd30 ==== 
 * signature: undefined __stdcall FUN_004ccd30(undefined4 * param_1, undefined4 param_2)
 * body: 004ccd30-004ccd58
 */

void FUN_004ccd30(undefined4 *param_1,undefined4 param_2)

{
  short sVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    if (*(char *)((int)param_1 + 0xe) == '\v') {
      sVar1 = *(short *)(param_1 + 6);
    }
    else {
      sVar1 = 4;
    }
    FUN_004ccdb0(sVar1,param_2,(int *)*param_1);
  }
  return;
}


