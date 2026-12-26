
/* ==== FUN_00426a90 @ 00426a90 ==== 
 * signature: undefined * * __stdcall FUN_00426a90(int param_1)
 * body: 00426a90-00426ac8
 */

undefined ** FUN_00426a90(int param_1)

{
  if (param_1 == 0x52494658) {
    return &PTR_FUN_00519860;
  }
  if (param_1 != 0x6a756e6b) {
    if (param_1 != 0x6d6d6170) {
      return &PTR_FUN_00519818;
    }
    return &PTR_FUN_00519848;
  }
  return &PTR_FUN_00519830;
}


