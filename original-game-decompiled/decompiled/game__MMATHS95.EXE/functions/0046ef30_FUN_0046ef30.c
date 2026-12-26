
/* ==== FUN_0046ef30 @ 0046ef30 ==== 
 * signature: bool __stdcall FUN_0046ef30(undefined4 param_1, undefined4 param_2, uint param_3)
 * body: 0046ef30-0046ef6e
 */

bool FUN_0046ef30(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  
  if (DAT_005125be == 0) {
    if (DAT_005104a0 != 0) {
      bVar1 = FUN_0046ee60(param_3);
      FUN_00451800();
      return bVar1;
    }
    DAT_005125be = 0x1b;
  }
  FUN_00451800();
  return false;
}


