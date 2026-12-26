
/* ==== FUN_004e90f0 @ 004e90f0 ==== 
 * signature: short __stdcall FUN_004e90f0(short * param_1, uint * param_2)
 * body: 004e90f0-004e9138
 */

short FUN_004e90f0(short *param_1,uint *param_2)

{
  short sVar1;
  
  if (((short)*param_2 != *param_1) || (sVar1 = *(short *)((int)param_2 + 2), param_1[1] != sVar1))
  {
    sVar1 = FUN_004a2420(*(undefined4 *)param_1,param_2);
    if (sVar1 != 0) {
      *(undefined2 *)((int)param_2 + 2) = 0;
      return *(short *)((int)param_2 + 2);
    }
    FUN_004e8f40(*param_2,4);
    sVar1 = *(short *)((int)param_2 + 2);
  }
  return sVar1;
}


