
/* ==== FUN_00434a90 @ 00434a90 ==== 
 * signature: undefined __stdcall FUN_00434a90(int param_1, LPDWORD param_2, LPDWORD param_3, LPDWORD param_4, LPDWORD param_5)
 * body: 00434a90-00434b13
 */

void FUN_00434a90(int param_1,LPDWORD param_2,LPDWORD param_3,LPDWORD param_4,LPDWORD param_5)

{
  byte local_220 [264];
  int local_118 [70];
  
  FUN_0042b030((char *)(param_1 + 0x26),local_220);
  FUN_00427cc0(local_118,local_220,2);
  FUN_00434c90(local_118,local_220);
  FUN_0042a0f0(local_220,local_220);
  GetDiskFreeSpaceA((LPCSTR)local_220,param_2,param_3,param_4,param_5);
  return;
}


