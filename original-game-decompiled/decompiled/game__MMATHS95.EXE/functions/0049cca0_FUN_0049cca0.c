
/* ==== FUN_0049cca0 @ 0049cca0 ==== 
 * signature: byte __stdcall FUN_0049cca0(uint param_1, int param_2)
 * body: 0049cca0-0049ccd1
 */

byte FUN_0049cca0(uint param_1,int param_2)

{
  return ~*(byte *)(((((param_1 & 0xf80000) >> 3 | param_1 & 0xf800) >> 3 | param_1 & 0xf8) >> 3) +
                   param_2);
}


