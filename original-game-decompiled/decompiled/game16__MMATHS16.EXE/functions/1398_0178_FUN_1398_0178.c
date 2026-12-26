
/* ==== FUN_1398_0178 @ 1398:0178 ==== 
 * signature: undefined __stdcall16far FUN_1398_0178(void)
 * body: 1398:0178-1398:01b7
 */

void __stdcall16far FUN_1398_0178(long param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  long local_6;
  
  FUN_1078_1cfa(&local_6,unaff_SS,param_2,param_3);
  if (local_6 <= param_1) {
    FUN_1398_02a0((int)param_1,(int)((ulong)param_1 >> 0x10),param_2,param_3);
  }
  FUN_1078_1ce4(param_1,param_2,param_3);
  return;
}


