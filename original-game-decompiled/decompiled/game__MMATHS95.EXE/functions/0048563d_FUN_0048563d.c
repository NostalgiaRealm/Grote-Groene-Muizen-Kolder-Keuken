
/* ==== FUN_0048563d @ 0048563d ==== 
 * signature: undefined __stdcall FUN_0048563d(undefined4 param_1, undefined2 param_2, ushort param_3)
 * body: 0048563d-004856a7
 */

void FUN_0048563d(undefined4 param_1,undefined2 param_2,ushort param_3)

{
  int *unaff_ESI;
  
  if (3 < (short)param_3) {
    FUN_0042f250((undefined1 *)*unaff_ESI,4);
  }
  if (7 < (short)param_3) {
    FUN_00421910((undefined1 *)(*unaff_ESI + 4));
  }
  FUN_0048aa70(param_3,(undefined4 *)*unaff_ESI);
  if (3 < (short)param_3) {
    FUN_0042f250((undefined1 *)*unaff_ESI,4);
  }
  if (7 < (short)param_3) {
    FUN_00421910((undefined1 *)(*unaff_ESI + 4));
  }
  FUN_0048aa70(param_3,(undefined4 *)*unaff_ESI);
  FUN_0048a9e0();
  if (DAT_00518878 == DAT_005193e4) {
    FUN_00485000(param_2,param_3,unaff_ESI);
  }
  return;
}


