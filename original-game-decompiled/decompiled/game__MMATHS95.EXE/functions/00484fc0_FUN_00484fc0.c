
/* ==== FUN_00484fc0 @ 00484fc0 ==== 
 * signature: undefined __stdcall FUN_00484fc0(float param_1, void * param_2)
 * body: 00484fc0-00484ffc
 */

void FUN_00484fc0(float param_1,void *param_2)

{
  char local_24 [2];
  undefined2 local_22;
  byte local_20 [32];
  
  local_22 = 6;
  local_24[0] = '\0';
  FUN_00490b30(local_24,SUB84((double)param_1,0),(int)((ulonglong)(double)param_1 >> 0x20),
               (char *)local_20);
  FUN_00435760(local_20,param_2);
  return;
}


