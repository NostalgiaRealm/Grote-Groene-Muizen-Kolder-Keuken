
/* ==== FUN_1600_245a @ 1600:245a ==== 
 * signature: undefined __stdcall16far FUN_1600_245a(void)
 * body: 1600:245a-1600:2480
 */

long __stdcall16far FUN_1600_245a(uint param_1,int param_2)

{
  long local_6;
  
  local_6 = (long)param_2;
  if ((param_1 & 0x8000) != 0) {
    local_6 = local_6 + 1;
  }
  return local_6;
}


