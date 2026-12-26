
/* ==== FUN_1000_0672 @ 1000:0672 ==== 
 * signature: undefined __cdecl16far FUN_1000_0672(void)
 * body: 1000:0672-1000:06a4
 */

uint __cdecl16far FUN_1000_0672(void)

{
  long lVar1;
  
  lVar1 = FUN_1000_0b58(DAT_1018_02da,DAT_1018_02dc,0x43fd,3);
  DAT_1018_02dc = (uint)((ulong)(lVar1 + 0x269ec3) >> 0x10);
  DAT_1018_02da = (int)(lVar1 + 0x269ec3);
  return DAT_1018_02dc & 0x7fff;
}


