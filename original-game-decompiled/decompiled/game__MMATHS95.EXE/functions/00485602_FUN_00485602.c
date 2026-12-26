
/* ==== FUN_00485602 @ 00485602 ==== 
 * signature: undefined __stdcall FUN_00485602(undefined4 param_1, undefined2 param_2, ushort param_3)
 * body: 00485602-0048563c
 */

void FUN_00485602(undefined4 param_1,undefined2 param_2,ushort param_3)

{
  int *unaff_ESI;
  
  if (param_3 == 4) {
    FUN_0042f250((undefined1 *)*unaff_ESI,4);
  }
  FUN_0048aa70(param_3,(undefined4 *)*unaff_ESI);
  if (param_3 == 4) {
    FUN_0042f250((undefined1 *)*unaff_ESI,4);
    FUN_0048a9e0();
  }
  else {
    FUN_0048a9e0();
  }
  if (DAT_00518878 == DAT_005193e4) {
    FUN_00485000(param_2,param_3,unaff_ESI);
  }
  return;
}


