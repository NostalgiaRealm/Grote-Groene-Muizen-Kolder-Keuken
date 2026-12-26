
/* ==== FUN_004b1d60 @ 004b1d60 ==== 
 * signature: undefined4 __stdcall FUN_004b1d60(int * param_1, undefined4 param_2)
 * body: 004b1d60-004b1da9
 */

undefined4 FUN_004b1d60(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_8;
  int local_4;
  
  if (*(char *)(*param_1 + 7) == '\0') {
    return 0;
  }
  if (*(int *)(*param_1 + 0x1a) < 1) {
    return 0;
  }
  FUN_004b2630(param_1,&local_8,&local_4);
  uVar1 = FUN_004b1d10(param_2,local_8);
  return uVar1;
}


