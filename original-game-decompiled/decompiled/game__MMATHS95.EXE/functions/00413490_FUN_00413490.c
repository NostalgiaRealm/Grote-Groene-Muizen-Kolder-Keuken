
/* ==== FUN_00413490 @ 00413490 ==== 
 * signature: undefined __stdcall FUN_00413490(HGDIOBJ param_1)
 * body: 00413490-004134bb
 */

void FUN_00413490(HGDIOBJ param_1)

{
  if (param_1 != (HGDIOBJ)0x0) {
    if ((DAT_005193e0 != 0) && (*(HGDIOBJ *)(DAT_005193e0 + 0x4e) == param_1)) {
      FUN_00416300();
    }
    DeleteObject(param_1);
  }
  return;
}


