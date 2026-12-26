
/* ==== FUN_0049f3e0 @ 0049f3e0 ==== 
 * signature: uint __stdcall FUN_0049f3e0(uint param_1, char param_2, byte param_3)
 * body: 0049f3e0-0049f403
 */

uint FUN_0049f3e0(uint param_1,char param_2,byte param_3)

{
  return param_1 >> ((param_2 - param_3) + 1 & 0x1f) & (1 << (param_3 & 0x1f)) - 1U;
}


