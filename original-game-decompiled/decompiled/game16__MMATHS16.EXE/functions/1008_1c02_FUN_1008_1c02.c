
/* ==== FUN_1008_1c02 @ 1008:1c02 ==== 
 * signature: undefined __cdecl16far FUN_1008_1c02(void)
 * body: 1008:1c02-1008:1c34
 */

uint __cdecl16far FUN_1008_1c02(void)

{
  long lVar1;
  
  lVar1 = FUN_1008_0172(DAT_1610_1640,DAT_1610_1642,0x43fd,3);
  DAT_1610_1642 = (uint)((ulong)(lVar1 + 0x269ec3) >> 0x10);
  DAT_1610_1640 = (int)(lVar1 + 0x269ec3);
  return DAT_1610_1642 & 0x7fff;
}


