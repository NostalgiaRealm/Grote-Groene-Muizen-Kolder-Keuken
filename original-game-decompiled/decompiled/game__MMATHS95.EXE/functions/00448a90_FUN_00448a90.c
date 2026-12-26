
/* ==== FUN_00448a90 @ 00448a90 ==== 
 * signature: longlong __stdcall FUN_00448a90(double param_1)
 * body: 00448a90-00448abc
 */

longlong FUN_00448a90(double param_1)

{
  longlong lVar1;
  
  if (0.0 <= param_1) {
    lVar1 = __ftol();
    return lVar1;
  }
  lVar1 = __ftol();
  return lVar1;
}


