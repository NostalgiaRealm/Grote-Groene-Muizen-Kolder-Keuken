
/* ==== FUN_00476bb0 @ 00476bb0 ==== 
 * signature: undefined __stdcall FUN_00476bb0(undefined * param_1)
 * body: 00476bb0-00476c53
 */

void FUN_00476bb0(undefined *param_1)

{
  HDC pHVar1;
  HGDIOBJ ho;
  undefined *local_4;
  
  if (param_1 != (undefined *)0x0) {
    FUN_00401700(&local_4);
    if (param_1 == local_4) {
      local_4 = (undefined *)FUN_00404b50();
    }
    FUN_00401750(param_1);
    pHVar1 = DAT_005193e4;
    if ((DAT_005193e4 != (HDC)0x0) && (*(HGDIOBJ *)(**(int **)(param_1 + 2) + 0x40) != (HGDIOBJ)0x0)
       ) {
      ho = FUN_004100e0(DAT_005193e4,*(HGDIOBJ *)(**(int **)(param_1 + 2) + 0x40));
      *(undefined4 *)(**(int **)(param_1 + 2) + 0x40) = 0;
      if (ho != (HGDIOBJ)0x0) {
        DeleteObject(ho);
      }
    }
    FUN_0044f8a0(param_1);
    if ((pHVar1 != (HDC)0x0) && (pHVar1 == DAT_005193e4)) {
      DeleteDC(DAT_005193e4);
      DAT_005193e4 = (HDC)0x0;
    }
    FUN_0040dd20((uint)param_1);
    FUN_00401750(local_4);
  }
  return;
}


