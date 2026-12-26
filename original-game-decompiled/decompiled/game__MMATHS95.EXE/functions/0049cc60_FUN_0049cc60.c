
/* ==== FUN_0049cc60 @ 0049cc60 ==== 
 * signature: byte __stdcall FUN_0049cc60(uint param_1, int param_2)
 * body: 0049cc60-0049cc91
 */

byte FUN_0049cc60(uint param_1,int param_2)

{
  return ~*(byte *)(((((param_1 & 0xf00000) >> 4 | param_1 & 0xf000) >> 4 | param_1 & 0xf0) >> 4) +
                   param_2);
}


