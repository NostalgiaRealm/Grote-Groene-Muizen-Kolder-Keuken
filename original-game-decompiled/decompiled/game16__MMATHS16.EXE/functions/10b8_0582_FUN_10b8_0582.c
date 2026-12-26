
/* ==== FUN_10b8_0582 @ 10b8:0582 ==== 
 * signature: undefined __stdcall16far FUN_10b8_0582(void)
 * body: 10b8:0582-10b8:05d4;10b8:05d6-10b8:05de
 */

uint __stdcall16far FUN_10b8_0582(uint param_1)

{
  bool bVar1;
  
  if (((DAT_1610_060a == 0) || (DAT_1610_2d42 != 0)) ||
     ((DAT_1610_2d2e != 4 && (DAT_1610_2d2e != 8)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (((param_1 == 2) || ((param_1 == 4 && (DAT_1610_0664 == 0)))) || ((8 < param_1 && (bVar1)))) {
    param_1 = 8;
  }
  else if (8 < param_1) {
    return 0x18;
  }
  return param_1;
}


