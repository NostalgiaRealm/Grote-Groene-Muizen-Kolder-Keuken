
/* ==== FUN_1000_0d1e @ 1000:0d1e ==== 
 * signature: undefined __cdecl16near FUN_1000_0d1e(void)
 * body: 1000:0d1e-1000:0d3d
 */

void __cdecl16near FUN_1000_0d1e(void)

{
  uint in_AX;
  
  DAT_1008_18cc = DAT_1008_18cc + -1;
  ((undefined1 *)&DAT_1008_1310)[in_AX >> 6] =
       ((undefined1 *)&DAT_1008_1310)[in_AX >> 6] & ~*(byte *)((in_AX >> 3 & 7) + 0x13e);
  return;
}


