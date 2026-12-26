
/* ==== FUN_0046e4a0 @ 0046e4a0 ==== 
 * signature: undefined __stdcall FUN_0046e4a0(int param_1)
 * body: 0046e4a0-0046e4ea
 */

void FUN_0046e4a0(int param_1)

{
  int iVar1;
  int local_8;
  int local_4;
  
  if (DAT_00510960 != (int *)0x0) {
    local_4 = param_1;
    local_8 = 6;
    iVar1 = FUN_0046bad0(DAT_00510960,&local_8);
    if (-1 < iVar1) {
      FUN_0046bb30(DAT_00510960,iVar1);
    }
    FUN_0046e450(param_1);
  }
  return;
}


