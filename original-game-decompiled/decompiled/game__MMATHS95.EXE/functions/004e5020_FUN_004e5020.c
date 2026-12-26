
/* ==== FUN_004e5020 @ 004e5020 ==== 
 * signature: undefined __stdcall FUN_004e5020(void)
 * body: 004e5020-004e5069
 */

void FUN_004e5020(void)

{
  uint uVar1;
  int local_c [3];
  
  local_c[0] = 0;
  FUN_004de990(1,4,local_c);
  if (DAT_005108fc == 0) {
    local_c[1] = 4;
    uVar1 = FUN_004970f0(local_c[0]);
    local_c[2] = (int)(short)uVar1;
    FUN_004106f0(local_c + 1);
  }
  return;
}


