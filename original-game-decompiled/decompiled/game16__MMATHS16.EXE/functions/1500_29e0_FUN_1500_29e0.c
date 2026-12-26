
/* ==== FUN_1500_29e0 @ 1500:29e0 ==== 
 * signature: undefined __stdcall16far FUN_1500_29e0(void)
 * body: 1500:29e0-1500:2a10;1500:2a12-1500:2a1e;1500:2a20-1500:2a3a
 */

long __stdcall16far FUN_1500_29e0(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  long local_6;
  
  local_6 = 0;
  while( true ) {
    if (param_3 < 1) {
      FUN_1500_650a((long)param_4,0x370008);
      return -1;
    }
    if (*param_1 == param_4) break;
    local_6 = local_6 + 1;
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
  }
  return local_6;
}


