
/* ==== FUN_0040eb80 @ 0040eb80 ==== 
 * signature: undefined __stdcall FUN_0040eb80(void)
 * body: 0040eb80-0040ebdd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040eb80(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if (100 < DVar1 - _DAT_00519be4) {
    _DAT_00519be4 = DVar1;
    if (*(int *)((int)DAT_005124ac + 0x7fa) != 0) {
      FUN_004af830();
    }
    (*DAT_005124b0)(*DAT_005124ac);
    if (*(int *)((int)DAT_005124ac + 0x7fe) != 0) {
      FUN_0043a1f0();
    }
  }
  return;
}


