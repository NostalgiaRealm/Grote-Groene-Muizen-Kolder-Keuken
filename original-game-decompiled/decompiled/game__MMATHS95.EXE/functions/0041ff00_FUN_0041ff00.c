
/* ==== FUN_0041ff00 @ 0041ff00 ==== 
 * signature: HDC __stdcall FUN_0041ff00(HDC param_1)
 * body: 0041ff00-0041ff1d
 */

HDC FUN_0041ff00(HDC param_1)

{
  HDC pHVar1;
  
  pHVar1 = CreateCompatibleDC(param_1);
  if (pHVar1 != (HDC)0x0) {
    FUN_0041d3e0(pHVar1);
  }
  return pHVar1;
}


