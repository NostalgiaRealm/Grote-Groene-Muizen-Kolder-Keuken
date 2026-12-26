
/* ==== FUN_004e4fd0 @ 004e4fd0 ==== 
 * signature: undefined __stdcall FUN_004e4fd0(void)
 * body: 004e4fd0-004e5019
 */

void FUN_004e4fd0(void)

{
  short sVar1;
  int local_c [3];
  
  local_c[0] = 0;
  FUN_004de990(1,4,local_c);
  if (DAT_005108fc == 0) {
    local_c[1] = 4;
    sVar1 = FUN_00497160(local_c[0]);
    local_c[2] = (int)sVar1;
    FUN_004106f0(local_c + 1);
  }
  return;
}


