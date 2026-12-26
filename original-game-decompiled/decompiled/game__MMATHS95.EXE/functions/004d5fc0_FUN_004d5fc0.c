
/* ==== FUN_004d5fc0 @ 004d5fc0 ==== 
 * signature: short __stdcall FUN_004d5fc0(int * param_1, undefined4 * param_2)
 * body: 004d5fc0-004d6008
 */

short FUN_004d5fc0(int *param_1,undefined4 *param_2)

{
  short sVar1;
  int local_4;
  
  sVar1 = FUN_004d5e60(param_1,(char *)&local_4);
  if (sVar1 == 0) {
    if (-1 < local_4) {
      if (local_4 < *(int *)(*(int *)param_1[2] + 8)) {
        *param_2 = *(undefined4 *)(*(int *)param_1[2] + 0x14 + local_4 * 4);
        return 0;
      }
    }
    sVar1 = -1;
  }
  return sVar1;
}


