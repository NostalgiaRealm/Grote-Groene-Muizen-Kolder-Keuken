
/* ==== FUN_004edee0 @ 004edee0 ==== 
 * signature: uint __stdcall FUN_004edee0(void)
 * body: 004edee0-004edef8
 */

uint FUN_004edee0(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffff0000;
  if (0 < *(short *)(DAT_005125f0 + 0x376)) {
    uVar1 = CONCAT22((short)((uint)DAT_005125f0 >> 0x10),*(short *)(DAT_005125f0 + 0x376)) - 5;
  }
  return uVar1;
}


