
/* ==== FUN_004453e0 @ 004453e0 ==== 
 * signature: undefined __stdcall FUN_004453e0(uint * param_1, short param_2, undefined2 param_3)
 * body: 004453e0-0044541f
 */

void FUN_004453e0(uint *param_1,short param_2,undefined2 param_3)

{
  short sVar1;
  short local_4;
  undefined2 local_2;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = FUN_0044bb50((int *)param_1,param_2);
    if (sVar1 < 0) {
      local_4 = param_2;
      local_2 = param_3;
      FUN_00426fc0(param_1,(undefined4 *)&local_4);
    }
  }
  return;
}


