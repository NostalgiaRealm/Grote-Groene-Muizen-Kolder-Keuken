
/* ==== FUN_0049cc20 @ 0049cc20 ==== 
 * signature: byte __stdcall FUN_0049cc20(uint param_1, int param_2)
 * body: 0049cc20-0049cc51
 */

byte FUN_0049cc20(uint param_1,int param_2)

{
  return ~*(byte *)(((((param_1 & 0xe00000) >> 5 | param_1 & 0xe000) >> 5 | param_1 & 0xe0) >> 5) +
                   param_2);
}


