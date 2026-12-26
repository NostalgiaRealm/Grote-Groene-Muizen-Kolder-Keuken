
/* ==== FUN_004855c3 @ 004855c3 ==== 
 * signature: undefined __stdcall FUN_004855c3(undefined4 param_1, undefined2 param_2, ushort param_3)
 * body: 004855c3-00485601
 */

void FUN_004855c3(undefined4 param_1,undefined2 param_2,ushort param_3)

{
  int *unaff_ESI;
  
  if (param_3 == 8) {
    FUN_00421c00((undefined1 *)*unaff_ESI,8);
  }
  FUN_0048aa70(param_3,(undefined4 *)*unaff_ESI);
  if (param_3 == 8) {
    FUN_00421c00((undefined1 *)*unaff_ESI,8);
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


