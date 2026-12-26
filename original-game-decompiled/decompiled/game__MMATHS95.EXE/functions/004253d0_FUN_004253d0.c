
/* ==== FUN_004253d0 @ 004253d0 ==== 
 * signature: undefined1 __stdcall FUN_004253d0(DWORD param_1)
 * body: 004253d0-0042546a
 */

undefined1 FUN_004253d0(DWORD param_1)

{
  bool bVar1;
  char cVar2;
  SIZE_T SVar3;
  undefined1 uVar4;
  
  DAT_005125be = 0;
  uVar4 = 1;
  bVar1 = FUN_00410030(param_1);
  if (!bVar1) {
    if (DAT_0051a6c4 != '\0') {
      if ((DAT_005125f0 != 0) && (cVar2 = FUN_004a85b0(param_1), cVar2 != '\0')) {
        return 1;
      }
      if ((((DAT_0051a6c4 != '\0') && (DAT_00512d10 != (int *)0x0)) && (*DAT_00512d10 != 0)) &&
         ((0 < *(int *)(*DAT_00512d10 + 8) && (cVar2 = FUN_004a8600(param_1), cVar2 != '\0')))) {
        return 1;
      }
    }
    if (DAT_0051a6c8 == '\0') {
      uVar4 = 1;
      SVar3 = FUN_0047d570(param_1);
      if ((int)SVar3 < (int)param_1) {
        return 0;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}


