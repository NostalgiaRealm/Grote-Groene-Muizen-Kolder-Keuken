
/* ==== FUN_00451a10 @ 00451a10 ==== 
 * signature: undefined4 __stdcall FUN_00451a10(short param_1)
 * body: 00451a10-00451a38
 */

undefined4 FUN_00451a10(short param_1)

{
  short sVar1;
  
  sVar1 = param_1 + -1;
  if ((-1 < sVar1) && (sVar1 < DAT_00518250)) {
    return **(undefined4 **)(*DAT_00518254 + sVar1 * 4);
  }
  return 0;
}


