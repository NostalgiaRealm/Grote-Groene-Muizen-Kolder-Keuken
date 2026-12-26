
/* ==== FUN_00457270 @ 00457270 ==== 
 * signature: undefined __stdcall FUN_00457270(int param_1)
 * body: 00457270-004572a0
 */

void FUN_00457270(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x6e) != '\0') {
    iVar1 = FUN_00404b50();
    if (iVar1 != param_1) {
      FUN_00494260(param_1);
      FUN_0044aac0(iVar1,param_1,1);
    }
    DAT_0050f474 = param_1;
  }
  return;
}


