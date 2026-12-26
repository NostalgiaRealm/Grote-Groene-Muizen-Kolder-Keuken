
/* ==== FUN_004e1720 @ 004e1720 ==== 
 * signature: undefined __stdcall FUN_004e1720(undefined4 param_1)
 * body: 004e1720-004e175c
 */

void FUN_004e1720(undefined4 param_1)

{
  int local_8;
  undefined4 local_4;
  
  if (DAT_00510964 == (uint *)0x0) {
    DAT_00510964 = (uint *)FUN_00459ec0();
  }
  local_4 = param_1;
  local_8 = 6;
  FUN_0046bb10(DAT_00510964,&local_8);
  return;
}


