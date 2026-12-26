
/* ==== FUN_004d65f0 @ 004d65f0 ==== 
 * signature: short __stdcall FUN_004d65f0(int * param_1, uint * param_2)
 * body: 004d65f0-004d6683
 */

short FUN_004d65f0(int *param_1,uint *param_2)

{
  short sVar1;
  size_t local_4;
  
  local_4 = FUN_00410d10(param_2);
  param_1[4] = param_1[4] + local_4 + 4;
  if (*param_1 == 0) {
    return 0;
  }
  sVar1 = FUN_00496b10(*param_1,(char *)&local_4,4);
  local_4 = FUN_00421bc0(local_4);
  if (sVar1 != 0) {
    return sVar1;
  }
  FUN_00401360(param_2);
  sVar1 = FUN_00496b10(*param_1,(char *)*param_2,local_4);
  FUN_00401390(param_2);
  return sVar1;
}


