
/* ==== FUN_004969c0 @ 004969c0 ==== 
 * signature: uint __stdcall FUN_004969c0(uint param_1, undefined4 param_2)
 * body: 004969c0-004969d0
 */

uint FUN_004969c0(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return param_1 & 0xffff0000;
}


