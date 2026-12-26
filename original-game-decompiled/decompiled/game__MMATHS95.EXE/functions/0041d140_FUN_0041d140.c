
/* ==== FUN_0041d140 @ 0041d140 ==== 
 * signature: ushort __stdcall FUN_0041d140(ushort param_1)
 * body: 0041d140-0041d195
 */

ushort FUN_0041d140(ushort param_1)

{
  bool bVar1;
  
  if (((DAT_005188fc == 0) || (DAT_00513850 != 0)) || ((DAT_00513788 != 4 && (DAT_00513788 != 8))))
  {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((param_1 == 2) || ((8 < param_1 && (bVar1)))) {
    param_1 = 8;
  }
  else if (param_1 == 0x20) {
    return 0x18;
  }
  return param_1;
}


