
/* ==== FUN_004ec6f0 @ 004ec6f0 ==== 
 * signature: uint __stdcall FUN_004ec6f0(undefined1 param_1)
 * body: 004ec6f0-004ec716
 */

uint FUN_004ec6f0(undefined1 param_1)

{
  uint uVar1;
  
  uVar1 = DAT_005125d4;
  if (*(char *)(DAT_005125d4 + 0x16fb) == '\0') {
    return DAT_005125d4 & 0xffffff00;
  }
  *(undefined1 *)(DAT_005125d4 + 0x65d) = param_1;
  return CONCAT31((int3)(uVar1 >> 8),1);
}


