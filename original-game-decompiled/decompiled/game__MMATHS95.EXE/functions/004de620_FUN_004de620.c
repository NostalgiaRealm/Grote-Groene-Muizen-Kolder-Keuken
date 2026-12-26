
/* ==== FUN_004de620 @ 004de620 ==== 
 * signature: undefined __stdcall FUN_004de620(int param_1, int param_2)
 * body: 004de620-004de659
 */

void FUN_004de620(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 0x26;
  }
  for (; iVar1 < param_2; iVar1 = iVar1 + 8) {
    FUN_0040eb40(*(int *)(*DAT_0051086c + iVar1),(uint *)((int *)(*DAT_0051086c + iVar1))[1]);
  }
  return;
}


