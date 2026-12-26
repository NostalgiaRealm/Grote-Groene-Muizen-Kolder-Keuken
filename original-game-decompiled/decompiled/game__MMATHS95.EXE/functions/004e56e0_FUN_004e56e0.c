
/* ==== FUN_004e56e0 @ 004e56e0 ==== 
 * signature: undefined __stdcall FUN_004e56e0(void)
 * body: 004e56e0-004e5770
 */

void FUN_004e56e0(void)

{
  int *piVar1;
  int iVar2;
  int local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  piVar1 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  local_8 = *piVar1;
  local_4 = piVar1[1];
  iVar2 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
  local_10 = *(int *)(iVar2 + 8);
  local_c = *(undefined4 *)(iVar2 + 0xc);
  FUN_004e81f0(&local_8);
  if (DAT_005108fc == 0) {
    FUN_004e81f0(&local_10);
    if (DAT_005108fc == 0) {
      iVar2 = FUN_004ed350();
      FUN_00411c20(4,iVar2);
    }
  }
  return;
}


