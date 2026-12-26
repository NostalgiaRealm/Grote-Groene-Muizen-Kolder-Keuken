
/* ==== FUN_1000_0918 @ 1000:0918 ==== 
 * signature: undefined __cdecl16near FUN_1000_0918(void)
 * body: 1000:0918-1000:093a
 */

uint __cdecl16near FUN_1000_0918(void)

{
  uint in_AX;
  int unaff_BP;
  uint unaff_CS;
  undefined2 unaff_SS;
  
  return *(uint *)(((in_AX & 0xff) - 1) * 10 + *(int *)&DAT_1610_0022 + 8) & 0xfffc | unaff_CS & 3;
}


