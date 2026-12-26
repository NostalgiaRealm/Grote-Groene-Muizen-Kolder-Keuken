
/* ==== FUN_004ab7d0 @ 004ab7d0 ==== 
 * signature: uint __stdcall FUN_004ab7d0(void)
 * body: 004ab7d0-004ab81e
 */

uint FUN_004ab7d0(void)

{
  uint uVar1;
  
  uVar1 = FUN_004769d0();
  if (((DAT_00512674 < DAT_005125e0 + uVar1) &&
      (uVar1 = (int)DAT_00512612 - (int)DAT_005125aa >> 0x1f,
      uVar1 = ((int)DAT_00512612 - (int)DAT_005125aa ^ uVar1) - uVar1, (int)uVar1 < 3)) &&
     (uVar1 = (int)DAT_00512610 - (int)DAT_005125a8 >> 0x1f,
     uVar1 = ((int)DAT_00512610 - (int)DAT_005125a8 ^ uVar1) - uVar1, (int)uVar1 < 3)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


