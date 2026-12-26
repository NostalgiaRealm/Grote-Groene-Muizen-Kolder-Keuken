
/* ==== FUN_004e8880 @ 004e8880 ==== 
 * signature: short __stdcall FUN_004e8880(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004e8880-004e88a6
 */

short FUN_004e8880(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  sVar1 = FUN_004d6c80((short)param_2 + -1,param_3,param_4,param_5);
  return sVar1;
}


