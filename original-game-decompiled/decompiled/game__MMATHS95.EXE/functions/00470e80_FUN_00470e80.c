
/* ==== FUN_00470e80 @ 00470e80 ==== 
 * signature: bool __fastcall FUN_00470e80(FARPROC param_1, UINT_PTR param_2, uint param_3)
 * body: 00470e80-00470edf
 */

bool __fastcall FUN_00470e80(FARPROC param_1,UINT_PTR param_2,uint param_3)

{
  BOOL BVar1;
  
  if ((param_3 & 4) == 0) {
    if ((param_3 & 1) != 0) {
      BVar1 = IsBadReadPtr(param_1,param_2);
      return BVar1 == 0;
    }
    BVar1 = IsBadWritePtr(param_1,param_2);
    return BVar1 == 0;
  }
  BVar1 = IsBadCodePtr(param_1);
  if (BVar1 == 0) {
    BVar1 = IsBadReadPtr(param_1,param_2);
    if (BVar1 == 0) {
      return true;
    }
  }
  return false;
}


