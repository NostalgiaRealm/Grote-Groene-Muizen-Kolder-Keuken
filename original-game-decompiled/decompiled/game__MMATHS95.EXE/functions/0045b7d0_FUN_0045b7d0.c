
/* ==== FUN_0045b7d0 @ 0045b7d0 ==== 
 * signature: undefined __stdcall FUN_0045b7d0(ushort param_1)
 * body: 0045b7d0-0045b808
 */

void FUN_0045b7d0(ushort param_1)

{
  int *piVar1;
  
  if ((4 < param_1) && (piVar1 = &DAT_005142b0 + param_1, *piVar1 != 0)) {
    FUN_0048f5a0(DAT_0051437c);
    DestroyCursor((HCURSOR)*piVar1);
    *piVar1 = 0;
  }
  return;
}


