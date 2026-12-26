
/* ==== FUN_00485546 @ 00485546 ==== 
 * signature: undefined __stdcall FUN_00485546(undefined4 param_1, undefined2 param_2, ushort param_3)
 * body: 00485546-004855c2
 */

void FUN_00485546(undefined4 param_1,undefined2 param_2,ushort param_3)

{
  int *unaff_ESI;
  
  FUN_00421870((undefined1 *)(*unaff_ESI + 2));
  if (6 < (short)param_3) {
    FUN_00421910((undefined1 *)(*unaff_ESI + 6));
  }
  if (10 < (short)param_3) {
    FUN_00421870((undefined1 *)(*unaff_ESI + 10));
  }
  FUN_0048aa70(param_3,(undefined4 *)*unaff_ESI);
  FUN_00421870((undefined1 *)(*unaff_ESI + 2));
  if (6 < (short)param_3) {
    FUN_00421910((undefined1 *)(*unaff_ESI + 6));
  }
  if ((short)param_3 < 0xb) {
    FUN_0048a9e0();
  }
  else {
    FUN_00421870((undefined1 *)(*unaff_ESI + 10));
    FUN_0048a9e0();
  }
  if (DAT_00518878 == DAT_005193e4) {
    FUN_00485000(param_2,param_3,unaff_ESI);
  }
  return;
}


